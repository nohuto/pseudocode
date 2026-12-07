/*
 * XREFs of ?HampAppGetHasStartedWindow@@YAEPEAU_HAM_APPLICATION@@@Z
 * Callers:
 *     ?HamSrvQueryActiveAppsInPackage@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KKPEAPEAPEAGPEAK@Z
 * Callees:
 *     ?HampActIsStartedOrReachedPendState@@YAKPEAU_HAM_ACTIVITY@@W4_HAM_PEND_STATE@@@Z
 *     ?HampAppGetFirstHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostGetNextActivity@@YAPEAU_HAM_ACTIVITY@@PEAU1@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     CempLockTrackerMarkReleased
 */

char __fastcall HampAppGetHasStartedWindow(struct _HAM_APPLICATION *a1)
{
  _RTL_SRWLOCK *FirstHost; // rbx
  char v2; // di
  struct _HAM_ACTIVITY *i; // rax
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx

  FirstHost = (_RTL_SRWLOCK *)HampAppGetFirstHost(a1);
  if ( FirstHost )
  {
    v2 = 1;
    while ( 2 )
    {
      HampHostAcquireLockSharedEx(FirstHost, 0LL);
      for ( i = HampHostGetFirstActivity((struct _RM_HAM_ACTIVITY_HOST *)FirstHost);
            i;
            i = HampHostGetNextActivity((struct _HAM_ACTIVITY *)v6) )
      {
        if ( HampActIsStartedOrReachedPendState((__int64)i, 3u) && (*(_DWORD *)(v6 + 112) & 0x10000) != 0 )
        {
          CempLockTrackerMarkReleased(HampLockTrackerId, v5, 1u);
          RtlReleaseSRWLockShared(FirstHost);
          RmpAcquireGlobalLock();
          if ( FirstHost[75].Ptr-- == (PVOID)1 )
          {
            RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)&FirstHost[-8]);
          }
          RmpReleaseGlobalLock();
          return v2;
        }
      }
      CempLockTrackerMarkReleased(HampLockTrackerId, v4, 1u);
      RtlReleaseSRWLockShared(FirstHost);
      FirstHost = HampAppGetNextHost((struct _RM_HAM_ACTIVITY_HOST *)FirstHost);
      if ( FirstHost )
      {
        continue;
      }
      break;
    }
  }
  return 0;
}
