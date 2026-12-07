/*
 * XREFs of ?ArSrvCloseActivity@@YAJ_K0@Z
 * Callers:
 *     HamRpcSrvCloseDesktopBridgeActivity
 * Callees:
 *     ?ArAcquireGlobalLockShared@@YAXXZ
 *     ?ArActClose@@YAJPEAU_AR_ACTIVITY@@@Z
 *     ?ArActDereference@@YAXPEAU_AR_ACTIVITY@@@Z
 *     ?ArHostClearChangeInProgress@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     ?ArHostWaitForAndSetChangeInProgress@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     ?ArManagerFindActivityByHandle@@YAPEAU_AR_ACTIVITY@@PEAU_ACTIVITY_RESTARTER@@_K1@Z
 *     ?ArReleaseGlobalLockShared@@YAXXZ
 *     ?ArUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 */

__int64 __fastcall ArSrvCloseActivity(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct _ACTIVITY_RESTARTER *v6; // rdi
  unsigned int v7; // ebx
  struct _AR_ACTIVITY *ActivityByHandle; // rax
  struct _AR_ACTIVITY *v9; // rdi
  int v10; // esi
  _BYTE v12[144]; // [rsp+20h] [rbp-B8h] BYREF

  ArUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v12);
  ArAcquireGlobalLockShared(v5, v4);
  v6 = (struct _ACTIVITY_RESTARTER *)ArGlobals;
  ArReleaseGlobalLockShared();
  v7 = 0;
  if ( v6 )
  {
    ActivityByHandle = ArManagerFindActivityByHandle(v6, a1, a2);
    v9 = ActivityByHandle;
    if ( ActivityByHandle )
    {
      ArHostWaitForAndSetChangeInProgress(*((struct _AR_ACTIVITY_HOST **)ActivityByHandle + 2));
      if ( *((_BYTE *)v9 + 32) == 3 )
      {
        v10 = -2147483638;
      }
      else
      {
        v10 = ArActClose(v9);
      }
      ArHostClearChangeInProgress(*((struct _AR_ACTIVITY_HOST **)v9 + 2));
      ArActDereference((volatile signed __int64 *)v9);
      if ( v10 < 0 )
      {
        v7 = v10;
      }
    }
    else
    {
      v7 = -1073741275;
    }
  }
  else
  {
    v7 = -1073741637;
  }
  CempLockTrackerClearForThread(ArLockTrackerId);
  return v7;
}
