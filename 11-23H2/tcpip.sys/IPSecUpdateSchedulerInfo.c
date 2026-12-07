/*
 * XREFs of IPSecUpdateSchedulerInfo
 * Callers:
 *     IPSecOnRecvDecrypt
 * Callees:
 *     IPSecComputeCpusForAllTunnels
 *     IPSecFindSchedulerEntry
 *     IPSecFireExternalDiagEvent
 *     IPSecIsSchedulerEntryScheduled
 *     IPSecOnNewRecvDecryptCpu
 *     IPSecOnScheduleFailure
 *     WfpAcquireSpinLock
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_IdDDD
 */

__int64 __fastcall IPSecUpdateSchedulerInfo(__int64 a1, int a2, _BYTE *a3)
{
  _DWORD *v3; // rsi
  __int64 v7; // rdi
  char v8; // bp
  __int64 v9; // rdx
  __int64 v10; // r8
  WPP_TRACE_CONTROL_BLOCK **v11; // rcx
  __int64 v12; // rax
  char *SchedulerEntry; // rax
  _DWORD *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  bool v18; // zf
  _OWORD *v19; // rax
  _DWORD *v20; // rcx
  __int64 v22; // [rsp+20h] [rbp-78h]
  __int64 v23; // [rsp+28h] [rbp-70h]
  int v24; // [rsp+30h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-48h] BYREF
  int v26; // [rsp+A0h] [rbp+8h] BYREF
  int v27; // [rsp+B0h] [rbp+18h] BYREF

  v3 = (_DWORD *)(a1 + 1040);
  v26 = 0;
  v7 = 0LL;
  v8 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v27 = 0;
  *a3 = 0;
  if ( *(_QWORD *)(a1 + 1016) && *v3 == gIPSecSchedulerEpoch )
  {
    *a3 = 1;
    return v7;
  }
  WfpAcquireSpinLock(&gSchedulerLock, &LockHandle);
  if ( *(_QWORD *)(a1 + 1016) && *v3 == gIPSecSchedulerEpoch )
  {
    *a3 = 1;
    goto LABEL_30;
  }
  v11 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    LODWORD(v23) = *v3;
    LODWORD(v22) = a2;
    WPP_SF_IdDDD(WPP_GLOBAL_Control->Logger, v9, v10, *(_QWORD *)(a1 + 336), v22, v23);
  }
  if ( !*(_QWORD *)(a1 + 1016) )
  {
    v8 = 1;
    goto LABEL_13;
  }
  if ( gIPsecBandwidthOverflowEpoch != gIPSecSchedulerEpoch )
  {
LABEL_13:
    if ( *v3 != gIPSecSchedulerEpoch && !v8 )
    {
      *(_BYTE *)(a1 + 1044) = 1;
      *(_DWORD *)(a1 + 1032) = -1;
      *(_DWORD *)(a1 + 1028) = -1;
      gIPsecSchedulerDirty = 1;
    }
    *(_QWORD *)(a1 + 1016) = *(_QWORD *)(a1 + 336);
    v12 = *(int *)(a1 + 1052);
    *(_DWORD *)(a1 + 1024) = a2;
    *(_DWORD *)(a1 + 1036) = gIPSecBandwidthValue[v12];
    IPSecOnNewRecvDecryptCpu(a2);
    SchedulerEntry = IPSecFindSchedulerEntry(*(_QWORD *)(a1 + 336), &v26);
    if ( SchedulerEntry )
    {
      if ( v8 && IPSecIsSchedulerEntryScheduled((__int64)SchedulerEntry) )
      {
        *(_DWORD *)(a1 + 1032) = v14[4];
        *(_DWORD *)(a1 + 1024) = *(_DWORD *)(v15 + 8);
        *(_DWORD *)(a1 + 1028) = *(_DWORD *)(v15 + 12);
        *v3 = *(_DWORD *)(v15 + 24);
        *(_DWORD *)(a1 + 1048) = v26;
        *(_BYTE *)(a1 + 1044) = 0;
        *(_BYTE *)(v15 + 28) = 0;
      }
      else
      {
LABEL_28:
        v7 = IPSecComputeCpusForAllTunnels((__int64)v14);
        if ( v7 )
        {
          IPSecOnScheduleFailure();
        }
      }
      goto LABEL_30;
    }
    v16 = 0LL;
    v14 = &gIPsecCpuScheduler;
    while ( *(_QWORD *)v14 )
    {
      v16 = (unsigned int)(v16 + 1);
      v14 += 8;
      if ( (unsigned int)v16 >= 0x32 )
      {
        goto LABEL_27;
      }
    }
    v17 = 32 * v16;
    v18 = (_UNKNOWN *)((char *)&gIPsecCpuScheduler + v17) == 0LL;
    v19 = (_OWORD *)((char *)&gIPsecCpuScheduler + v17);
    *v19 = *(_OWORD *)(a1 + 1016);
    v19[1] = *(_OWORD *)(a1 + 1032);
    if ( !v18 )
    {
      goto LABEL_28;
    }
LABEL_27:
    IPSecFireExternalDiagEvent(0, 1, &v27, 0, &v27, 0, v24, 0, -1073741811);
  }
  v7 = WfpReportSysErrorAsNtStatus((__int64)v11, "IPSecUpdateSchedulerInfo", -1073741811);
LABEL_30:
  if ( gWfpPerProContext )
  {
    v20 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v20 == 4 )
    {
      *v20 = 0;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
  {
    WfpReportErrorIPSec(v7, "IPSecUpdateSchedulerInfo", 583LL);
  }
  return v7;
}
