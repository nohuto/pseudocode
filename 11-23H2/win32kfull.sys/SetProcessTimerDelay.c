/*
 * XREFs of SetProcessTimerDelay
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoPushLockSh@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall SetProcessTimerDelay(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // edx
  int v5; // eax
  _QWORD *v6; // r9
  _QWORD *v7; // rcx
  _QWORD *v8; // r9
  __int64 v9; // rcx
  _QWORD *v10; // rax
  PULONG_PTR v11; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 > 0x1B7740 )
  {
    return 3221225712LL;
  }
  if ( a3 > 0x927C0 )
  {
    return 3221225713LL;
  }
  if ( *(_QWORD *)a1 == gpepCSRSS )
  {
    return 3221225659LL;
  }
  v4 = a2 - *(_DWORD *)(a1 + 1052);
  v5 = *(_DWORD *)(a1 + 1060);
  *(_DWORD *)(a1 + 1060) = v4;
  *(_DWORD *)(a1 + 1056) = a3;
  if ( v5 )
  {
    if ( v4 )
    {
      goto LABEL_11;
    }
    v8 = (_QWORD *)(a1 + 1072);
    v9 = *(_QWORD *)(a1 + 1072);
    if ( *(_QWORD **)(*v8 + 8LL) == v8 )
    {
      v10 = (_QWORD *)v8[1];
      if ( (_QWORD *)*v10 == v8 )
      {
        *v10 = v9;
        *(_QWORD *)(v9 + 8) = v10;
        goto LABEL_11;
      }
    }
    goto LABEL_18;
  }
  if ( v4 )
  {
    v6 = (_QWORD *)(a1 + 1072);
    v7 = (_QWORD *)gtmrAdjustmentListHead[1];
    if ( *v7 == gtmrAdjustmentListHead[0] )
    {
      *v6 = gtmrAdjustmentListHead[0];
      v6[1] = v7;
      *v7 = v6;
      gtmrAdjustmentListHead[1] = v6;
      goto LABEL_11;
    }
LABEL_18:
    __fastfail(3u);
  }
LABEL_11:
  if ( !gbTimersProcActive )
  {
    v11 = (PULONG_PTR)&CRitTimerScanWakeSystem::ritTimerScanWakeSystemLock;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)&CRitTimerScanWakeSystem::ritTimerScanWakeSystemLock, 0);
    if ( CRitTimerScanWakeSystem::ritTimerScanWakeEvent )
    {
      KeSetEvent(CRitTimerScanWakeSystem::ritTimerScanWakeEvent, 1, 0);
      CAutoPushLockSh::~CAutoPushLockSh(&v11);
      gbRITAlerted = 1;
    }
    else
    {
      ExReleasePushLockSharedEx((PULONG_PTR)&CRitTimerScanWakeSystem::ritTimerScanWakeSystemLock, 0);
      KeLeaveCriticalRegion();
      gbRITAlerted = 0;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2066);
    }
  }
  return 0LL;
}
