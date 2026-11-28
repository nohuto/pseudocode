/*
 * XREFs of IPSecUpdateSchedulerInfo @ 0x1C01AB9DC
 * Callers:
 *     IPSecOnRecvDecrypt @ 0x1C01AB728 (IPSecOnRecvDecrypt.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireSpinLock @ 0x1C00CB7DC (WfpAcquireSpinLock.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecFireExternalDiagEvent @ 0x1C01A7678 (IPSecFireExternalDiagEvent.c)
 *     IPSecComputeCpusForAllTunnels @ 0x1C01AB1D4 (IPSecComputeCpusForAllTunnels.c)
 *     IPSecFindSchedulerEntry @ 0x1C01AB590 (IPSecFindSchedulerEntry.c)
 *     IPSecIsSchedulerEntryScheduled @ 0x1C01AB6A8 (IPSecIsSchedulerEntryScheduled.c)
 *     IPSecOnNewRecvDecryptCpu @ 0x1C01AB6D0 (IPSecOnNewRecvDecryptCpu.c)
 *     IPSecOnScheduleFailure @ 0x1C01AB7B0 (IPSecOnScheduleFailure.c)
 *     WPP_SF_IdDDD @ 0x1C01ABCD8 (WPP_SF_IdDDD.c)
 */

__int64 __fastcall IPSecUpdateSchedulerInfo(__int64 a1, int a2, _BYTE *a3)
{
  _DWORD *v3; // rsi
  __int64 v7; // rdi
  char v8; // bp
  __int64 v9; // rdx
  __int64 v10; // r8
  PDEVICE_OBJECT *v11; // rcx
  __int64 v12; // rax
  char *SchedulerEntry; // rax
  _DWORD *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  bool v18; // zf
  _OWORD *v19; // rax
  _DWORD *v20; // rcx
  __int64 v22; // [rsp+30h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-48h] BYREF
  int v24; // [rsp+A0h] [rbp+8h] BYREF
  int v25; // [rsp+B0h] [rbp+18h] BYREF

  v3 = (_DWORD *)(a1 + 1040);
  v24 = 0;
  v7 = 0LL;
  v8 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v25 = 0;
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
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_IdDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v9, v10, *(_QWORD *)(a1 + 336), a2, *v3);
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
    SchedulerEntry = IPSecFindSchedulerEntry(*(_QWORD *)(a1 + 336), &v24);
    if ( SchedulerEntry )
    {
      if ( v8 && IPSecIsSchedulerEntryScheduled((__int64)SchedulerEntry) )
      {
        *(_DWORD *)(a1 + 1032) = v14[4];
        *(_DWORD *)(a1 + 1024) = *(_DWORD *)(v15 + 8);
        *(_DWORD *)(a1 + 1028) = *(_DWORD *)(v15 + 12);
        *v3 = *(_DWORD *)(v15 + 24);
        *(_DWORD *)(a1 + 1048) = v24;
        *(_BYTE *)(a1 + 1044) = 0;
        *(_BYTE *)(v15 + 28) = 0;
      }
      else
      {
LABEL_28:
        v7 = IPSecComputeCpusForAllTunnels((__int64)v14);
        if ( v7 )
          IPSecOnScheduleFailure();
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
        goto LABEL_27;
    }
    v17 = 32 * v16;
    v18 = (_UNKNOWN *)((char *)&gIPsecCpuScheduler + v17) == 0LL;
    v19 = (_OWORD *)((char *)&gIPsecCpuScheduler + v17);
    *v19 = *(_OWORD *)(a1 + 1016);
    v19[1] = *(_OWORD *)(a1 + 1032);
    if ( !v18 )
      goto LABEL_28;
LABEL_27:
    IPSecFireExternalDiagEvent(0, 1, &v25, 0, &v25, 0, v22, 0, -1073741811);
  }
  v7 = WfpReportSysErrorAsNtStatus((__int64)v11, (int)"IPSecUpdateSchedulerInfo", -1073741811);
LABEL_30:
  if ( gWfpPerProContext )
  {
    v20 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v20 == 4 )
      *v20 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPSecUpdateSchedulerInfo", 583LL);
  return v7;
}
