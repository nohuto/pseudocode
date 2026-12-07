/*
 * XREFs of NtMITUpdateInputGlobals
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UpconvertTime
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall NtMITUpdateInputGlobals(
        unsigned int a1,
        unsigned int a2,
        unsigned __int16 a3,
        unsigned int a4,
        LOGICAL a5)
{
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v15; // rdi
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v19; // rax

  v9 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  v13 = 0LL;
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
          v19 = *v15;
          v15[2] = 0LL;
          if ( !*(_DWORD *)(v19 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v15);
        }
      }
    }
  }
  if ( CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    v17 = UpconvertTime(a1);
    CInputGlobals::UpdateInputGlobals((__int64)gpInputGlobals, v17, a2, a3, a4, a5);
    v13 = 1LL;
  }
  UserSessionSwitchLeaveCrit(v16);
  return v13;
}
