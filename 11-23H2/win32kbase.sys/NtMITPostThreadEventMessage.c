/*
 * XREFs of NtMITPostThreadEventMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PostThreadEvent
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     PtiFromThreadId
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtMITPostThreadEventMessage(int a1, __int64 *a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  __int64 v5; // r15
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rax
  char v16; // al
  __int64 *v17; // rdi
  int v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rcx

  v5 = a4;
  v9 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v9;
  v13 = 0;
  if ( v9 )
  {
    *((_DWORD *)v9 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11, v10, v12);
    if ( CurrentProcessWin32Process )
    {
      v15 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      if ( v15 )
      {
        if ( (*(_DWORD *)(v15 + 12) & 0x8000) != 0 )
        {
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v16 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v16 = 0;
          }
          if ( v16 )
          {
            while ( 1 )
            {
              v17 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v17[2] = 0LL;
              if ( !*(_DWORD *)(*v17 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v17);
            }
          }
        }
      }
    }
  }
  if ( CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    v20 = 0LL;
    if ( a2 )
    {
      if ( a2 + 1 < a2 || (unsigned __int64)(a2 + 1) > MmUserProbeAddress )
      {
        a2 = (__int64 *)MmUserProbeAddress;
      }
      v20 = *a2;
    }
    v21 = PtiFromThreadId(a1);
    if ( v21 )
    {
      LOBYTE(v13) = PostThreadEvent(v21, v20, a3, v5, a5);
      goto LABEL_25;
    }
    v18 = 87;
  }
  else
  {
    v18 = 5;
  }
  UserSetLastError(v18);
LABEL_25:
  UserSessionSwitchLeaveCrit(v19);
  return v13;
}
