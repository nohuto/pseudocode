/*
 * XREFs of NtMITActivateInputProcessing
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserActivateMITInputProcessing
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtMITActivateInputProcessing(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rax
  char v11; // al
  __int64 *v12; // rdi
  unsigned int v13; // edi
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  v15 = 0LL;
  v5 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7, v6, v8);
    if ( CurrentProcessWin32Process )
    {
      v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      if ( v10 )
      {
        if ( (*(_DWORD *)(v10 + 12) & 0x8000) != 0 )
        {
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v11 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v11 = 0;
          }
          if ( v11 )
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
              v12[2] = 0LL;
              if ( !*(_DWORD *)(*v12 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v12);
            }
          }
        }
      }
    }
  }
  if ( CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    v13 = UserActivateMITInputProcessing(a1, &v15);
    v4 = v15;
  }
  else
  {
    v13 = 0;
    UserSetLastError(5);
  }
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (_QWORD *)MmUserProbeAddress;
  }
  *a2 = v4;
  UserSessionSwitchLeaveCrit(MmUserProbeAddress);
  return v13;
}
