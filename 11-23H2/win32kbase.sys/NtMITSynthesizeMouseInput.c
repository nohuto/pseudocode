/*
 * XREFs of NtMITSynthesizeMouseInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?Extensibility_SynthesizeMouseInput@CMouseProcessor@@QEAA?AW4_SYNTHESIZED_MOUSE_PROCESSING_RESULT@@PEAU_ExtensibilityMouseInputData@@W4_MOUSEPROCESSOR_PROCESSING_OPTIONS@@PEAU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     ?InjectInput@Mouse@InputTraceLogging@@SAXW4InjectionSource@12@_K@Z
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     _anonymous_namespace_::GetMouseProcessor
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtMITSynthesizeMouseInput(ULONG64 a1, char a2, __int64 *a3)
{
  unsigned int v6; // edi
  __int64 v7; // rbx
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rdx
  char v14; // al
  __int64 *v15; // rsi
  __int64 v16; // rcx
  _QWORD *v17; // rbx
  __int64 v18; // rcx
  LARGE_INTEGER *MouseProcessor; // rax
  __int64 v21; // [rsp+28h] [rbp-90h] BYREF
  __int64 *v22; // [rsp+38h] [rbp-80h] BYREF
  __int128 v23; // [rsp+40h] [rbp-78h] BYREF
  __int128 v24; // [rsp+50h] [rbp-68h]
  __int64 v25; // [rsp+60h] [rbp-58h]
  __int128 v26; // [rsp+70h] [rbp-48h]
  __int128 v27; // [rsp+80h] [rbp-38h]
  __int64 v28; // [rsp+90h] [rbp-28h]

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v22, "MITSynthesizeMouseInput", 0LL);
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v6 = 0;
  LODWORD(v7) = 0;
  v21 = 0LL;
  v8 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10, v9, v11);
    v13 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v13 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( v13 && (*(_DWORD *)(v13 + 12) & 0x8000) != 0 )
    {
      if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0 || (v14 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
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
  if ( CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    if ( a1 + 40 < a1 || a1 + 40 > MmUserProbeAddress )
    {
      a1 = MmUserProbeAddress;
    }
    v26 = *(_OWORD *)a1;
    v27 = *(_OWORD *)(a1 + 16);
    v28 = *(_QWORD *)(a1 + 32);
    v23 = v26;
    v24 = v27;
    v25 = v28;
    if ( a3 )
    {
      if ( a3 + 1 < a3 || (unsigned __int64)(a3 + 1) > MmUserProbeAddress )
      {
        a3 = (__int64 *)MmUserProbeAddress;
      }
      v7 = *a3;
      v21 = *a3;
    }
    InputTraceLogging::Mouse::InjectInput(0LL, v27);
    v17 = (_QWORD *)((unsigned __int64)&v21 & -(__int64)((_DWORD)v7 != 0));
    MouseProcessor = (LARGE_INTEGER *)anonymous_namespace_::GetMouseProcessor(v18);
    if ( MouseProcessor )
    {
      v6 = CMouseProcessor::Extensibility_SynthesizeMouseInput(MouseProcessor, (__int64)&v23, a2, v17);
    }
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v16);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v22);
  return v6;
}
