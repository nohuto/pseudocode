/*
 * XREFs of NtMITSetInputDelegationMode
 * Callers:
 *     <none>
 * Callees:
 *     CitEnableKeyboardDelegation
 *     HMUnlockObject
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     PrivateAPI::_anonymous_namespace_::IsValidGuiContext
 *     ProcessInfoFromPID
 *     SetInputDelegationModeImpl
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtMITSetInputDelegationMode(unsigned int a1, unsigned int a2, unsigned int a3, int a4)
{
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 *v13; // rbx
  int v14; // ecx
  int v15; // edi
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rax

  v8 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 389) = 1;
    if ( PrivateAPI::_anonymous_namespace_::IsValidGuiContext(v10, v9, v11) )
    {
      while ( 1 )
      {
        v13 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
        if ( !gpSharedUserCritDeferredUnlockListHead )
        {
          break;
        }
        gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                     + 2);
        v12 = *v13;
        v13[2] = 0LL;
        if ( !*(_DWORD *)(v12 + 8) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
        }
        HMUnlockObject(*v13);
      }
    }
  }
  if ( !IsInputThread() )
  {
    goto LABEL_9;
  }
  if ( a4 )
  {
    if ( !a1 || !a3 || (a4 & 0xFFFFFFF8) != 0 )
    {
      v14 = 87;
      goto LABEL_10;
    }
    if ( !gptiForeground || a1 != ((unsigned int)PsGetThreadProcessId(*(PETHREAD *)gptiForeground) & 0xFFFFFFFC) )
    {
LABEL_9:
      v14 = 5;
LABEL_10:
      v15 = 0;
      UserSetLastError(v14);
      goto LABEL_20;
    }
  }
  v15 = SetInputDelegationModeImpl((CCursorClip *)a1, a2, a3, a4);
  if ( v15 && a2 )
  {
    v17 = ProcessInfoFromPID(a2);
    v18 = ProcessInfoFromPID(a1);
    CitEnableKeyboardDelegation(a4 & 1, v18, v17);
  }
LABEL_20:
  UserSessionSwitchLeaveCrit(v16);
  return v15;
}
