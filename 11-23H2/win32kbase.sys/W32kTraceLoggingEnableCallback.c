/*
 * XREFs of ?W32kTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?CitEtwEnableCallback@@YAXPEBU_GUID@@I_K@Z
 *     __security_check_cookie
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

void __fastcall W32kTraceLoggingEnableCallback(const struct _GUID *a1, int a2, __int64 a3, __int64 a4)
{
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rax
  __int64 *v12; // rbx
  __int64 v13; // rcx
  volatile signed __int32 *v14[26]; // [rsp+30h] [rbp-E8h] BYREF

  if ( a2 == 2 )
  {
    CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v14);
    v6 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 389) = 1;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8, v7, v9);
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
            v11 = *v12;
            v12[2] = 0LL;
            if ( !*(_DWORD *)(v11 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
            }
            HMUnlockObject(*v12);
          }
        }
      }
    }
    CitEtwEnableCallback(a1, 2, a4);
    UserSessionSwitchLeaveCrit(v13);
    CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged(v14);
  }
}
