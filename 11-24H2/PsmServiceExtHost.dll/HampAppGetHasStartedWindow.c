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
 *     ?HampHostReleaseLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

char __fastcall HampAppGetHasStartedWindow(struct _HAM_APPLICATION *a1)
{
  _RTL_SRWLOCK *FirstHost; // rax
  char v2; // di
  struct _RM_HAM_ACTIVITY_HOST *v3; // rbx
  struct _HAM_ACTIVITY *FirstActivity; // r8
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx

  FirstHost = (_RTL_SRWLOCK *)HampAppGetFirstHost(a1);
  v2 = 0;
LABEL_2:
  v3 = (struct _RM_HAM_ACTIVITY_HOST *)FirstHost;
  if ( FirstHost )
  {
    HampHostAcquireLockSharedEx(FirstHost, 0);
    FirstActivity = HampHostGetFirstActivity(v3);
    while ( 1 )
    {
      if ( !FirstActivity )
      {
        HampHostReleaseLockSharedEx((_RTL_SRWLOCK *)v3);
        FirstHost = HampAppGetNextHost(v3);
        goto LABEL_2;
      }
      if ( HampActIsStartedOrReachedPendState((__int64)FirstActivity, 3u) && (*(_DWORD *)(v5 + 112) & 0x10000) != 0 )
      {
        break;
      }
      v6 = *(_QWORD *)(v5 + 96);
      v7 = *(_QWORD *)(v5 + 80);
      FirstActivity = 0LL;
      if ( v6 != v7 + 608 )
      {
        FirstActivity = (struct _HAM_ACTIVITY *)(v6 - 96);
      }
    }
    v2 = 1;
    HampHostReleaseLockSharedEx((_RTL_SRWLOCK *)v3);
    RmHamHostDereference(v3);
  }
  return v2;
}
