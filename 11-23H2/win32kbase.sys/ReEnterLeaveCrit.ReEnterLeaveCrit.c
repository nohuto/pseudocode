/*
 * XREFs of ??0ReEnterLeaveCrit@@QEAA@XZ
 * Callers:
 *     ?RegisterDispatcherObject@CBaseInput@@QEAAJPEAVIRegisterInputDispatcherObjects@@@Z
 *     ?UserSessionSwitchBlock_End@@YAXXZ
 *     ?UserSessionSwitchBlock_Start@@YAJXZ
 *     DeactivateKSTInputProcessingHelper
 *     ResetAccessibilityCountersOnMouseInput
 *     RIMOnAsyncPnpWorkNotification
 *     UserDeleteW32Process
 *     UserDeleteW32Thread
 *     UserGetDesktopDC
 *     W32kEtwEnableCallback
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 */

ReEnterLeaveCrit *__fastcall ReEnterLeaveCrit::ReEnterLeaveCrit(ReEnterLeaveCrit *this)
{
  bool v2; // al
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v9; // rbx
  __int64 v10; // rax

  v2 = IS_USERCRIT_OWNED_EXCLUSIVE((__int64)this);
  *(_BYTE *)this = v2;
  if ( !v2 )
  {
    v3 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v3;
    if ( v3 )
    {
      *((_DWORD *)v3 + 389) = 1;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5, v4, v6);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process
          && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
          && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
          && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
        {
          while ( 1 )
          {
            v9 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
            if ( !gpSharedUserCritDeferredUnlockListHead )
            {
              break;
            }
            gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                         + 2);
            v10 = *v9;
            v9[2] = 0LL;
            if ( !*(_DWORD *)(v10 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
            }
            HMUnlockObject(*v9);
          }
        }
      }
    }
  }
  return this;
}
