/*
 * XREFs of NtMITPostMouseInputMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PostMouseInputMessage
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtMITPostMouseInputMessage(__int64 *a1, unsigned int a2, void *a3, struct _mouseCursorEvent *a4)
{
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rax
  char v14; // al
  __int64 *v15; // rdi
  unsigned int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // r10
  _QWORD v20[3]; // [rsp+38h] [rbp-30h] BYREF

  v8 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10, v9, v11);
    if ( CurrentProcessWin32Process )
    {
      v13 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      if ( v13 )
      {
        if ( (*(_DWORD *)(v13 + 12) & 0x8000) != 0 )
        {
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v14 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v14 = 0;
          }
          if ( v14 )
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
              v15[2] = 0LL;
              if ( !*(_DWORD *)(*v15 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v15);
            }
          }
        }
      }
    }
  }
  if ( CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    v20[0] = 0LL;
    if ( a1 + 1 < a1 || (unsigned __int64)(a1 + 1) > MmUserProbeAddress )
    {
      a1 = (__int64 *)MmUserProbeAddress;
    }
    v18 = *a1;
    v20[1] = *a1;
    if ( a4 )
    {
      if ( (struct _mouseCursorEvent *)((char *)a4 + 8) < a4 || (unsigned __int64)a4 + 8 > MmUserProbeAddress )
      {
        a4 = (struct _mouseCursorEvent *)MmUserProbeAddress;
      }
      v20[0] = *(_QWORD *)a4;
      a4 = (struct _mouseCursorEvent *)v20;
    }
    v17 = (unsigned int)-!PostMouseInputMessage(v18, a2, a3, a4);
    v16 = v17 & 0xC0000001;
  }
  else
  {
    v16 = -1073741823;
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v17);
  return v16;
}
