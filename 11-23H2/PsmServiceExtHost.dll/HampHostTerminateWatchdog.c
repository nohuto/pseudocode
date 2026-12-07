/*
 * XREFs of ?HampHostTerminateWatchdog@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall HampHostTerminateWatchdog(PTP_CALLBACK_INSTANCE Instance, _QWORD *Context, PTP_TIMER Timer)
{
  __int64 v4; // rcx
  __int64 v5; // rsi
  int v6; // edx
  __int64 v7; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v8[144]; // [rsp+40h] [rbp-D8h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+D0h] [rbp-48h] BYREF
  __int64 *v10; // [rsp+F0h] [rbp-28h]
  int v11; // [rsp+F8h] [rbp-20h]
  int v12; // [rsp+FCh] [rbp-1Ch]

  if ( (unsigned int)dword_1800DB218 > 5 )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800BFADB,
      0LL,
      0LL,
      2u,
      &v9);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v8);
  v4 = 32LL;
  if ( Context )
  {
    v4 = (__int64)(Context - 4);
  }
  v5 = *(_QWORD *)v4;
  if ( *(_DWORD *)((*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*(_QWORD *)(Context[99] + 88LL) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                          + 120)
                              + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                 + 680) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  RmpAcquireGlobalLock();
  RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)(Context - 8));
  RmpReleaseGlobalLock();
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v12 = 0;
    v10 = &v7;
    v11 = v6;
    v7 = v5;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800BF40D,
      0LL,
      0LL,
      3u,
      &v9);
  }
}
