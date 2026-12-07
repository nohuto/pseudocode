/*
 * XREFs of NtMITPostWindowEventMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     HMUnlockObject
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PostEvent
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

_BOOL8 __fastcall NtMITPostWindowEventMessage(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // r12
  BOOL v9; // edi
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rax
  char v16; // al
  __int64 *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rsi
  _DWORD *v20; // rax
  struct tagTHREADINFO *v21; // rbx

  v5 = a4;
  v9 = 0;
  v10 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12, v11, v13);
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
    v19 = 0LL;
    if ( a2 )
    {
      if ( a2 + 1 < a2 || (unsigned __int64)(a2 + 1) > MmUserProbeAddress )
      {
        a2 = (__int64 *)MmUserProbeAddress;
      }
      v19 = *a2;
    }
    v20 = (_DWORD *)HMValidateHandleNoSecure(a1, 255);
    if ( v20 )
    {
      v21 = (struct tagTHREADINFO *)*((_QWORD *)gpKernelHandleTable + 3 * (unsigned __int16)*v20 + 1);
      if ( v21 == PtiCurrentShared() )
      {
        v9 = PostEvent(a1, v19, a3, v5, a5);
      }
    }
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v18);
  return v9;
}
