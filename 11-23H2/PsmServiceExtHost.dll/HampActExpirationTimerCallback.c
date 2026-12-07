/*
 * XREFs of ?HampActExpirationTimerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampActMarkExpired@@YAXPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActVerify@@YA?AW4_HAM_ACTIVITY_VERIFY_STATUS@@PEAU_HAM_ACTIVITY@@K@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckEnterDependencyWorker@@YAPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 */

void __fastcall HampActExpirationTimerCallback(PTP_CALLBACK_INSTANCE Instance, PRTL_SRWLOCK *Context, PTP_TIMER Timer)
{
  struct _HAM_DEPENDENCY_GROUP *v5; // rsi
  PRTL_SRWLOCK v6; // rax
  PRTL_SRWLOCK v7; // [rsp+30h] [rbp-E8h] BYREF
  char v8[144]; // [rsp+40h] [rbp-D8h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+D0h] [rbp-48h] BYREF
  PRTL_SRWLOCK *v10; // [rsp+F0h] [rbp-28h]
  int v11; // [rsp+F8h] [rbp-20h]
  int v12; // [rsp+FCh] [rbp-1Ch]

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v8);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C2181,
      0LL,
      0LL,
      2u,
      &v9);
  }
  HampHostAcquireLockExclusiveEx(Context[10], 0);
  HampActVerify((__int64)Context);
  if ( Context[67] == (PRTL_SRWLOCK)Timer )
  {
    Context[67] = 0LL;
    Context[68] = 0LL;
    HampActMarkExpired((struct _HAM_ACTIVITY *)Context);
    HampHostUpdateActivityState((struct _RM_HAM_ACTIVITY_HOST *)Context[10]);
  }
  else
  {
    Timer = 0LL;
  }
  HampActVerify((__int64)Context);
  if ( Timer )
  {
    v5 = HampHostCheckEnterDependencyWorker((struct _RM_HAM_ACTIVITY_HOST *)Context[10]);
  }
  else
  {
    v5 = 0LL;
  }
  HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)Context[10]);
  CemRcObjectDereference(Context);
  if ( v5 )
  {
    HampDepGroupRunStateChangeWorker(v5);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( Timer )
  {
    TpReleaseTimer(Timer);
  }
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    v6 = Context[5];
    v12 = 0;
    v7 = v6;
    v11 = 8;
    v10 = &v7;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C2145,
      0LL,
      0LL,
      3u,
      &v9);
  }
}
