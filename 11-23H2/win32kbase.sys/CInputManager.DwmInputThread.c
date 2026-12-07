/*
 * XREFs of ?DwmInputThread@CInputManager@@IEAAJPEAX0H@Z
 * Callers:
 *     NtCompositionInputThread
 * Callees:
 *     ?CleanupDwmInputThread@CInputManager@@IEAAXXZ
 *     ?ValidateUserEvent@CInputManager@@CAJPEAXPEAPEAX@Z
 *     _guard_dispatch_icall_nop
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall CInputManager::DwmInputThread(CInputManager *this, void *a2, void *a3, int a4)
{
  CInputManager *v4; // rsi
  int v7; // ebx
  struct _KTHREAD *v8; // rax
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rax
  __int64 *v15; // rdi
  __int64 v16; // rcx
  HANDLE Handle; // [rsp+20h] [rbp-28h] BYREF
  HANDLE v19; // [rsp+28h] [rbp-20h] BYREF

  v4 = g_pInputManager;
  Handle = 0LL;
  v19 = 0LL;
  v7 = CInputManager::ValidateUserEvent(a2, &Handle);
  if ( v7 < 0 )
  {
    return (unsigned int)v7;
  }
  v7 = CInputManager::ValidateUserEvent(a3, &v19);
  if ( v7 < 0 )
  {
    return (unsigned int)v7;
  }
  v8 = (struct _KTHREAD *)_InterlockedCompareExchange64(
                            (volatile signed __int64 *)v4 + 1,
                            (signed __int64)KeGetCurrentThread(),
                            0LL);
  if ( !v8 || v8 == KeGetCurrentThread() )
  {
    *((_QWORD *)v4 + 2) = Handle;
    *((_QWORD *)v4 + 3) = v19;
    *((_QWORD *)v4 + 4) = *(_QWORD *)v4;
    *((_DWORD *)v4 + 15) = a4;
    Handle = 0LL;
    v19 = 0LL;
    if ( !qword_1C028E0E8 )
    {
      goto LABEL_10;
    }
    v7 = qword_1C028E0E8((char *)v4 + 16);
    if ( v7 < 0 )
    {
      goto LABEL_11;
    }
    if ( qword_1C028E0F0 )
    {
      v7 = qword_1C028E0F0((char *)v4 + 16);
    }
    else
    {
LABEL_10:
      v7 = -1073741822;
    }
LABEL_11:
    v9 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v9;
    if ( v9 )
    {
      *((_DWORD *)v9 + 389) = 1;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11, v10, v12);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process
          && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
          && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
          && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
        {
          while ( 1 )
          {
            v15 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
            if ( !gpSharedUserCritDeferredUnlockListHead )
            {
              break;
            }
            gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                         + 2);
            v14 = *v15;
            v15[2] = 0LL;
            if ( !*(_DWORD *)(v14 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
            }
            HMUnlockObject(*v15);
          }
        }
      }
    }
    CInputManager::CleanupDwmInputThread(v4);
    UserSessionSwitchLeaveCrit(v16);
    goto LABEL_23;
  }
  v7 = -2147483631;
LABEL_23:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v19 )
  {
    ZwClose(v19);
  }
  return (unsigned int)v7;
}
