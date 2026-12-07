/*
 * XREFs of IPSecInitializePacketBatchQueue
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue
 * Callees:
 *     IPSecDumpSchedulerInfo
 *     IPSecGetSaScheduleCpuIndex
 *     IPsecInsertPacketBatchingQueueToPerProcList
 *     IPSecIsSaOutbound
 *     LwAllocQueue
 *     LwInitializeQueueEx
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_dqI
 *     WPP_SF_qI
 */

__int64 __fastcall IPSecInitializePacketBatchQueue(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG MaximumProcessorCount; // eax
  int v7; // r12d
  ULONG v8; // esi
  __int64 v9; // rax
  char *v10; // rbx
  __int64 SaScheduleCpuIndex; // rdi
  _QWORD *v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // edx
  signed __int32 v17; // eax
  ULONG ProcIndex; // esi
  __int64 v19; // rdx
  __int64 v20; // r8
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-48h]
  void *v23[2]; // [rsp+50h] [rbp-38h] BYREF
  ULONG v24; // [rsp+A8h] [rbp+20h] BYREF

  v23[0] = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v24 = 0;
  v7 = IppMaxBatchSize;
  v8 = MaximumProcessorCount;
  v9 = WfpPoolAllocNonPaged(0x20uLL, 'qPsI', v23);
  v10 = (char *)v23[0];
  SaScheduleCpuIndex = v9;
  if ( !v9 )
  {
    v12 = v23[0];
    *(_OWORD *)v23[0] = 0LL;
    *((_OWORD *)v10 + 1) = 0LL;
    v13 = LwAllocQueue(v12);
    if ( v13 )
    {
      goto LABEL_3;
    }
    if ( *(_DWORD *)(a1 + 1052) )
    {
      IPSecDumpSchedulerInfo(v14, 1LL, v15);
      SaScheduleCpuIndex = IPSecGetSaScheduleCpuIndex(a1, &v24);
      if ( SaScheduleCpuIndex )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          WPP_SF_qI(WPP_GLOBAL_Control->Logger, v19, v20, a1, *(_QWORD *)(a1 + 336));
        }
        ProcIndex = 0;
      }
      else if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             || WPP_GLOBAL_Control->Level < 4u
             || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
      {
        ProcIndex = v24;
      }
      else
      {
        ProcIndex = v24;
        WPP_SF_dqI(WPP_GLOBAL_Control->Logger, v19, v20, v24, a1, *(_QWORD *)(a1 + 336));
      }
    }
    else
    {
      v17 = IPSecIsSaOutbound(a1)
          ? _InterlockedExchangeAdd(&dword_1C02277A8, v16)
          : _InterlockedExchangeAdd(&dword_1C02277AC, v16);
      v10 = (char *)v23[0];
      ProcIndex = (v16 + v17) % v8;
      *((_DWORD *)v23[0] + 2) = ProcIndex;
    }
    LOBYTE(ProcNumber.Group) = 1;
    v13 = LwInitializeQueueEx(gIPSec, *(char **)v10, a2, a3, 2, ProcIndex, 1, v7, ProcNumber);
    if ( v13 )
    {
LABEL_3:
      SaScheduleCpuIndex = WfpReportSysErrorAsNtStatus(v14, "WFP_ERROR_NONE", v13);
    }
    else
    {
      *((_QWORD *)v10 + 3) = v10 + 16;
      *((_QWORD *)v10 + 2) = v10 + 16;
      IPsecInsertPacketBatchingQueueToPerProcList(ProcIndex, (KSPIN_LOCK **)v10 + 2);
      *(_QWORD *)(a1 + 976) = v10;
      v10 = 0LL;
      v23[0] = 0LL;
    }
  }
  if ( v10 )
  {
    WfpPoolFree(v23);
  }
  if ( SaScheduleCpuIndex )
  {
    WfpReportErrorIPSec(SaScheduleCpuIndex, "IPSecInitializePacketBatchQueue", 5804LL);
  }
  return SaScheduleCpuIndex;
}
