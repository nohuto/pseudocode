/*
 * XREFs of NtUserSetProcessMousewheelRoutingMode
 * Callers:
 *     <none>
 * Callees:
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetProcessMousewheelRoutingMode(int a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  struct tagTHREADINFO *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rax
  __int64 *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // esi
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax

  v2 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  v6 = 0LL;
  gptiCurrent = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4, v3, v5);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process )
      {
        if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
        {
          v4 = gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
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
              v8 = *v9;
              v9[2] = 0LL;
              if ( !*(_DWORD *)(v8 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v9);
            }
          }
        }
      }
    }
  }
  v10 = PsGetCurrentProcessWin32Process(v4, v3, v5);
  v12 = v10;
  if ( !v10 || !*(_QWORD *)v10 )
  {
    goto LABEL_22;
  }
  if ( !a1 )
  {
    v14 = *(_DWORD *)(v10 + 824) & 0xFFFEFFFF;
    goto LABEL_20;
  }
  v13 = a1 - 1;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      v14 = *(_DWORD *)(v10 + 824) | 0x10000;
LABEL_20:
      *(_DWORD *)(v12 + 824) = v14;
      v16 = v14 & 0xFFFF7FFF;
      goto LABEL_21;
    }
LABEL_22:
    UserSetLastError(87);
    goto LABEL_23;
  }
  v15 = *(_DWORD *)(v10 + 824) & 0xFFFEFFFF;
  *(_DWORD *)(v12 + 824) = v15;
  v16 = v15 | 0x8000;
LABEL_21:
  *(_DWORD *)(v12 + 824) = v16;
  v6 = 1LL;
LABEL_23:
  UserSessionSwitchLeaveCrit(v11);
  return v6;
}
