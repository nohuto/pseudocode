/*
 * XREFs of IPSecInitializePacketBatchQueue @ 0x1C0198360
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C01985AC (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     LwInitializeQueueEx @ 0x1C00BE408 (LwInitializeQueueEx.c)
 *     LwAllocQueue @ 0x1C0151BF4 (LwAllocQueue.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPsecInsertPacketBatchingQueueToPerProcList @ 0x1C0195C58 (IPsecInsertPacketBatchingQueueToPerProcList.c)
 *     IPSecIsSaOutbound @ 0x1C02527FC (IPSecIsSaOutbound.c)
 */

__int64 __fastcall IPSecInitializePacketBatchQueue(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG MaximumProcessorCount; // eax
  int v7; // r12d
  ULONG v8; // ebp
  __int64 v9; // rax
  __int64 *v10; // rbx
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // rcx
  int IsSaOutbound; // eax
  volatile signed __int32 *v15; // rcx
  signed __int32 v16; // eax
  ULONG ProcIndex; // et2
  unsigned int v18; // ebp
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-38h]
  __int64 *v21; // [rsp+98h] [rbp+20h] BYREF

  v21 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v7 = IppMaxBatchSize;
  v8 = MaximumProcessorCount;
  v9 = WfpPoolAllocNonPaged(32LL, 0x71507349u, (__int64 *)&v21);
  v10 = v21;
  v11 = v9;
  if ( !v9 )
  {
    v12 = LwAllocQueue(v21);
    if ( v12 )
      goto LABEL_3;
    IsSaOutbound = IPSecIsSaOutbound(a1);
    v15 = (volatile signed __int32 *)&unk_1C021CF74;
    if ( !IsSaOutbound )
      v15 = (volatile signed __int32 *)&unk_1C021CF6C;
    v16 = _InterlockedExchangeAdd(v15, 1u);
    v10 = v21;
    LOBYTE(ProcNumber.Group) = 1;
    ProcIndex = (v16 + 1) % v8;
    *((_DWORD *)v21 + 2) = ProcIndex;
    v18 = ProcIndex;
    v12 = LwInitializeQueueEx(gIPSec, (char *)*v10, a2, a3, 2, ProcIndex, 1, v7, ProcNumber);
    if ( v12 )
    {
LABEL_3:
      v11 = WfpReportSysErrorAsNtStatus(v13, (int)"WFP_ERROR_NONE", v12);
    }
    else
    {
      v10[3] = (__int64)(v10 + 2);
      v10[2] = (__int64)(v10 + 2);
      IPsecInsertPacketBatchingQueueToPerProcList(v18, (KSPIN_LOCK **)v10 + 2);
      *(_QWORD *)(a1 + 976) = v10;
      v10 = 0LL;
      v21 = 0LL;
    }
  }
  if ( v10 )
    WfpPoolFree((void **)&v21);
  if ( v11 )
    WfpReportErrorIPSec(v11, "IPSecInitializePacketBatchQueue");
  return v11;
}
