/*
 * XREFs of xxxCreateSystemThreads
 * Callers:
 *     NtUserCreateSystemThreads
 * Callees:
 *     ?CSTPop@@YAHPEAIPEAPEAX@Z
 *     _guard_dispatch_icall_nop
 *     HMUnlockObject
 *     IVWorkerThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     VideoPortCalloutThread
 */

__int64 __fastcall xxxCreateSystemThreads(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  void (__fastcall *v4)(void *); // rax
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v10; // rbx
  __int64 v12; // rax
  unsigned int v13; // [rsp+30h] [rbp+8h] BYREF
  void *v14; // [rsp+38h] [rbp+10h] BYREF

  v13 = 0;
  v14 = 0LL;
  if ( (PVOID)PsGetCurrentProcess(a1, a2, a3) != gpepCSRSS || !(unsigned int)CSTPop(&v13, &v14) )
  {
    return 1LL;
  }
  UserSessionSwitchLeaveCrit(v3);
  if ( v13 == 1 )
  {
    if ( qword_1C028D8C0 && (int)qword_1C028D8C0() >= 0 )
    {
      v4 = (void (__fastcall *)(void *))qword_1C028D8C8;
      goto LABEL_7;
    }
  }
  else
  {
    if ( v13 != 2 )
    {
      if ( v13 == 4 )
      {
        VideoPortCalloutThread((PRKEVENT *)v14);
      }
      else if ( v13 == 8 )
      {
        IVWorkerThread((_KEVENT **)v14);
      }
      goto LABEL_12;
    }
    if ( qword_1C028D8F0 && (int)qword_1C028D8F0() >= 0 )
    {
      v4 = (void (__fastcall *)(void *))qword_1C028D8F8;
LABEL_7:
      if ( v4 )
      {
        v4(v14);
      }
    }
  }
LABEL_12:
  v5 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7, v6, v8);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process
        && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
        && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
        && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
      {
        while ( 1 )
        {
          v10 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v12 = *v10;
          v10[2] = 0LL;
          if ( !*(_DWORD *)(v12 + 8) )
          {
            v13 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v10);
        }
      }
    }
  }
  return 1LL;
}
