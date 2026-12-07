/*
 * XREFs of UserProcessThawCallout
 * Callers:
 *     W32CalloutDispatch
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HMUnlockObject
 *     IsFreezeThawTimersSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall UserProcessThawCallout(__int64 a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  _QWORD *ProcessWin32Process; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  __int64 i; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v12; // rbx
  __int64 v13; // rax

  v2 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4, v3, v5);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process
        && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
        && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
        && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
      {
        while ( 1 )
        {
          v12 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v13 = *v12;
          v12[2] = 0LL;
          if ( !*(_DWORD *)(v13 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v12);
        }
      }
    }
  }
  ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process(a1);
  v8 = ProcessWin32Process;
  if ( ProcessWin32Process && *ProcessWin32Process )
  {
    for ( i = ProcessWin32Process[41]; i; i = *(_QWORD *)(i + 672) )
    {
      if ( qword_1C028D7E0 && (int)qword_1C028D7E0() >= 0 )
      {
        if ( qword_1C028D7E8 )
        {
          qword_1C028D7E8(i, (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24));
        }
      }
    }
    *((_DWORD *)v8 + 206) &= ~0x400u;
    if ( (int)IsFreezeThawTimersSupported() >= 0 )
    {
      if ( qword_1C028D500 )
      {
        qword_1C028D500();
      }
    }
  }
  UserSessionSwitchLeaveCrit(v7);
  return 0LL;
}
