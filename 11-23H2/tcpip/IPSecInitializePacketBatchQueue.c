/*
 * XREFs of IPSecInitializePacketBatchQueue @ 0x1C01A62DC
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C01A65E8 (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     LwInitializeQueueEx @ 0x1C00CA9D4 (LwInitializeQueueEx.c)
 *     LwAllocQueue @ 0x1C01617B8 (LwAllocQueue.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPsecInsertPacketBatchingQueueToPerProcList @ 0x1C01A3B38 (IPsecInsertPacketBatchingQueueToPerProcList.c)
 *     WPP_SF_dqI @ 0x1C01A70E0 (WPP_SF_dqI.c)
 *     WPP_SF_qI @ 0x1C01A7148 (WPP_SF_qI.c)
 *     IPSecDumpSchedulerInfo @ 0x1C01AC3A8 (IPSecDumpSchedulerInfo.c)
 *     IPSecGetSaScheduleCpuIndex @ 0x1C01AC478 (IPSecGetSaScheduleCpuIndex.c)
 *     IPSecIsSaOutbound @ 0x1C025DDBC (IPSecIsSaOutbound.c)
 */

__int64 __fastcall IPSecInitializePacketBatchQueue(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG MaximumProcessorCount; // eax
  int v7; // r12d
  ULONG v8; // esi
  __int64 v9; // rax
  char *v10; // rbx
  __int64 SaScheduleCpuIndex; // rdi
  __int64 *v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // edx
  signed __int32 v16; // eax
  ULONG ProcIndex; // esi
  __int64 v18; // rdx
  __int64 v19; // r8
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-48h]
  void *v22[2]; // [rsp+50h] [rbp-38h] BYREF
  ULONG v23; // [rsp+A8h] [rbp+20h] BYREF

  v22[0] = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v23 = 0;
  v7 = IppMaxBatchSize;
  v8 = MaximumProcessorCount;
  v9 = WfpPoolAllocNonPaged(32LL, 0x71507349u, (__int64 *)v22);
  v10 = (char *)v22[0];
  SaScheduleCpuIndex = v9;
  if ( !v9 )
  {
    v12 = (__int64 *)v22[0];
    *(_OWORD *)v22[0] = 0LL;
    *((_OWORD *)v10 + 1) = 0LL;
    v13 = LwAllocQueue(v12);
    if ( v13 )
      goto LABEL_3;
    if ( *(_DWORD *)(a1 + 1052) )
    {
      IPSecDumpSchedulerInfo(v14, 1LL);
      SaScheduleCpuIndex = IPSecGetSaScheduleCpuIndex(a1, &v23);
      if ( SaScheduleCpuIndex )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_qI(*((_QWORD *)WPP_GLOBAL_Control + 3), v18, v19, a1, *(_QWORD *)(a1 + 336));
        }
        ProcIndex = 0;
      }
      else if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
             || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
      {
        ProcIndex = v23;
      }
      else
      {
        ProcIndex = v23;
        WPP_SF_dqI(*((_QWORD *)WPP_GLOBAL_Control + 3), v18, v19, v23, a1, *(_QWORD *)(a1 + 336));
      }
    }
    else
    {
      v16 = (unsigned int)IPSecIsSaOutbound(a1, 1LL)
          ? _InterlockedExchangeAdd(&dword_1C02277A8, v15)
          : _InterlockedExchangeAdd(&dword_1C02277AC, v15);
      v10 = (char *)v22[0];
      ProcIndex = (v15 + v16) % v8;
      *((_DWORD *)v22[0] + 2) = ProcIndex;
    }
    LOBYTE(ProcNumber.Group) = 1;
    v13 = LwInitializeQueueEx(gIPSec, *(char **)v10, a2, a3, 2, ProcIndex, 1, v7, ProcNumber);
    if ( v13 )
    {
LABEL_3:
      SaScheduleCpuIndex = WfpReportSysErrorAsNtStatus(v14, (int)"WFP_ERROR_NONE", v13);
    }
    else
    {
      *((_QWORD *)v10 + 3) = v10 + 16;
      *((_QWORD *)v10 + 2) = v10 + 16;
      IPsecInsertPacketBatchingQueueToPerProcList(ProcIndex, (KSPIN_LOCK **)v10 + 2);
      *(_QWORD *)(a1 + 976) = v10;
      v10 = 0LL;
      v22[0] = 0LL;
    }
  }
  if ( v10 )
    WfpPoolFree(v22);
  if ( SaScheduleCpuIndex )
    WfpReportErrorIPSec(SaScheduleCpuIndex, "IPSecInitializePacketBatchQueue", 5804LL);
  return SaScheduleCpuIndex;
}
