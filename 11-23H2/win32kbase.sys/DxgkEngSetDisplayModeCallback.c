/*
 * XREFs of ?DxgkEngSetDisplayModeCallback@@YAJU_LUID@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DrvUpdatePDevForWDDMVidPnSource@@YAXPEAU_LUID@@I@Z
 *     _guard_dispatch_icall_nop
 *     HMUnlockObject
 *     IsUserResetPointerSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall DxgkEngSetDisplayModeCallback(struct _LUID a1, int a2)
{
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rax
  __int64 *v11; // rbx
  struct _LUID v12; // [rsp+30h] [rbp+8h] BYREF
  int v13; // [rsp+40h] [rbp+18h]

  v12 = a1;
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
          v11 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v10 = *v11;
          v11[2] = 0LL;
          if ( !*(_DWORD *)(v10 + 8) )
          {
            v13 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v11);
        }
      }
    }
  }
  if ( (int)IsUserResetPointerSupported() >= 0 && qword_1C028C448 )
  {
    qword_1C028C448();
  }
  DrvUpdatePDevForWDDMVidPnSource(&v12, a2);
  UserSessionSwitchLeaveCrit(v7);
  return 0LL;
}
