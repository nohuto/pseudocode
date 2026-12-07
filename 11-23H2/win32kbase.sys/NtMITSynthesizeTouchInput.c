/*
 * XREFs of NtMITSynthesizeTouchInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     __security_check_cookie
 *     HMUnlockObject
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     SynthesizeMitTouchInput
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

_BOOL8 __fastcall NtMITSynthesizeTouchInput(char *Src)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rax
  char v8; // al
  __int64 *v9; // rbx
  int v10; // ecx
  BOOL v11; // ebx
  __int64 v12; // rcx
  char v13; // al
  __int64 *v15[2]; // [rsp+38h] [rbp-B90h] BYREF
  _BYTE Srca[1464]; // [rsp+48h] [rbp-B80h] BYREF
  unsigned int v17[364]; // [rsp+600h] [rbp-5C8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v15, "MITSynthesizeTouchInput", 0LL);
  v2 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4, v3, v5);
    if ( CurrentProcessWin32Process )
    {
      v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      if ( v7 )
      {
        if ( (*(_DWORD *)(v7 + 12) & 0x8000) != 0 )
        {
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v8 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v8 = 0;
          }
          if ( v8 )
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
              v9[2] = 0LL;
              if ( !*(_DWORD *)(*v9 + 8) )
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
  memset(v17, 0, sizeof(v17));
  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    v10 = 5;
LABEL_16:
    v11 = 0;
    UserSetLastError(v10);
    goto LABEL_22;
  }
  if ( Src + 1456 < Src || (unsigned __int64)(Src + 1456) > MmUserProbeAddress )
  {
    Src = (char *)MmUserProbeAddress;
  }
  memmove(Srca, Src, 0x5B0uLL);
  memmove(v17, Srca, 0x5B0uLL);
  v13 = SynthesizeMitTouchInput(v17);
  v11 = v13 != 0;
  if ( !v13 )
  {
    v10 = 5023;
    goto LABEL_16;
  }
LABEL_22:
  UserSessionSwitchLeaveCrit(v12);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v15);
  return v11;
}
