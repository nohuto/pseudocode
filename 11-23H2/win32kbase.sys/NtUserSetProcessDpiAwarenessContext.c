/*
 * XREFs of NtUserSetProcessDpiAwarenessContext
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateWindowTreeDpiAwareness@@YAXPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 *     HMUnlockObject
 *     IsValidKernelDpiAwarenessContext
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetProcessDpiAwarenessContext(unsigned int a1, int a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // rsi
  __int64 i; // rsi
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rax

  v4 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6, v5, v7);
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
          v22 = *v9;
          v9[2] = 0LL;
          if ( !*(_DWORD *)(v22 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v9);
        }
      }
    }
  }
  if ( !IsValidKernelDpiAwarenessContext(a1) )
  {
    goto LABEL_28;
  }
  if ( (a1 & 0xF) == 1 )
  {
    v20 = PsGetCurrentProcessWin32Process(v11, v10, v12);
    v21 = v20;
    if ( v20 )
    {
      v21 = -(__int64)(*(_QWORD *)v20 != 0LL) & v20;
    }
    if ( ((a1 >> 8) & 0x1FF) != *(_WORD *)(v21 + 284) )
    {
LABEL_28:
      UserSetLastError(87);
LABEL_29:
      v16 = 0LL;
      goto LABEL_16;
    }
  }
  v13 = 0x400000LL;
  v14 = *((_QWORD *)gptiCurrent + 54);
  v15 = *(_DWORD *)(v14 + 824);
  if ( (v15 & 0x400000) != 0 && (!a2 || (a1 & 0xF) == 0 || *(_DWORD *)(v14 + 280) != 18) )
  {
    goto LABEL_29;
  }
  v16 = 1LL;
  *(_DWORD *)(v14 + 824) = v15 | 0x400000;
  if ( *(_DWORD *)(v14 + 280) != a1 )
  {
    *(_DWORD *)(v14 + 280) = a1;
    v17 = *(_QWORD *)(v14 + 664);
    if ( v17 )
    {
      for ( i = *(_QWORD *)(v17 + 16); i; i = *(_QWORD *)(i + 32) )
      {
        UpdateWindowTreeDpiAwareness((struct tagPROCESSINFO *)v14, *(struct tagWND **)(*(_QWORD *)(i + 8) + 24LL));
        UpdateWindowTreeDpiAwareness((struct tagPROCESSINFO *)v14, *(struct tagWND **)(i + 104));
      }
    }
  }
LABEL_16:
  UserSessionSwitchLeaveCrit(v13);
  return v16;
}
