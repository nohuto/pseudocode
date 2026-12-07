/*
 * XREFs of NtUserEnableMouseInPointer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserEnableMouseInPointer(int a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v8; // rsi
  __int64 v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rcx
  int v13; // ecx
  __int64 v14; // rax

  v2 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  v6 = 0LL;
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
          v8 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v14 = *v8;
          v8[2] = 0LL;
          if ( !*(_DWORD *)(v14 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v8);
        }
      }
    }
  }
  if ( (a1 != 0) != a1 )
  {
    v13 = 87;
    goto LABEL_17;
  }
  if ( a1 && qword_1C028DE50 && (qword_1C028DE50(gptiCurrent) & 0x80000000000LL) != 0
    || (v9 = *((_QWORD *)gptiCurrent + 54), v10 = *(_DWORD *)(v9 + 824), a1 != ((v10 >> 2) & 1)) && (v10 & 8) != 0 )
  {
    v13 = 5;
LABEL_17:
    UserSetLastError(v13);
    goto LABEL_15;
  }
  v11 = v10 & 0xFFFFFFFB;
  v6 = 1LL;
  *(_DWORD *)(v9 + 824) = v11 | (4 * (a1 & 1 | 2));
LABEL_15:
  UserSessionSwitchLeaveCrit(v11);
  return v6;
}
