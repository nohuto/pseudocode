/*
 * XREFs of ?Extensibility_SynthesizeMouseInput@CMouseProcessor@@QEAA?AW4_SYNTHESIZED_MOUSE_PROCESSING_RESULT@@PEAU_ExtensibilityMouseInputData@@W4_MOUSEPROCESSOR_PROCESSING_OPTIONS@@PEAU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 * Callers:
 *     NtMITSynthesizeMouseInput
 * Callees:
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@UEventTime@1@W4MouseInputDataProcessingOptions@@U_InputDeviceHandle@@PEBU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@@Z
 *     ?TestCommitMouseAndCursorPositionResult@MouseInputDataEx@CMouseProcessor@@QEBA_NW4_CommitMousePosAndMoveResult@@@Z
 *     __security_check_cookie
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UpconvertTime
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall CMouseProcessor::Extensibility_SynthesizeMouseInput(
        LARGE_INTEGER *a1,
        __int64 a2,
        char a3,
        _QWORD *a4)
{
  int v8; // ecx
  int v9; // edx
  __int16 v10; // ax
  __int16 v11; // cx
  __int16 v12; // ax
  bool v13; // zf
  __int16 v14; // ax
  int v15; // ecx
  int v16; // edx
  int v17; // ecx
  int v18; // edx
  unsigned int v19; // edi
  unsigned int v20; // ecx
  __int64 v21; // rbx
  __int64 v22; // rcx
  struct tagTHREADINFO *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v28; // rax
  __int64 *v29; // rbx
  __int128 v31; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B8h]
  __int128 v33; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-A0h]
  __int128 v35; // [rsp+78h] [rbp-90h]
  __int64 v36; // [rsp+88h] [rbp-80h]
  __int128 v37; // [rsp+98h] [rbp-70h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-60h]
  _BYTE v39[96]; // [rsp+B8h] [rbp-50h] BYREF

  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1947);
  }
  v8 = *(_DWORD *)(a2 + 32);
  v32 = 0LL;
  v9 = 256;
  v31 = 0LL;
  if ( v8 || *(_DWORD *)(a2 + 36) )
  {
    v10 = *(_WORD *)(a2 + 24) & 3;
    HIDWORD(v31) = v8;
    WORD1(v31) = v10;
    LODWORD(v32) = *(_DWORD *)(a2 + 36);
    if ( (a3 & 4) != 0 )
    {
      v9 = 258;
    }
  }
  else
  {
    v9 = 264;
  }
  v11 = *(_WORD *)(a2 + 28);
  v12 = *(_WORD *)(a2 + 26) & 0xFFF;
  WORD2(v31) = v12;
  if ( v11 )
  {
    v13 = (v12 & 0xC00) == 0;
    v14 = WORD3(v31);
    if ( !v13 )
    {
      v14 = v11;
    }
    WORD3(v31) = v14;
  }
  v15 = v9 | 0x800;
  if ( (a3 & 2) == 0 )
  {
    v15 = v9;
  }
  v16 = v15 | 0x200;
  if ( (a3 & 8) != 0 )
  {
    v16 = v15;
  }
  v17 = v16 | 0x400;
  if ( (a3 & 1) == 0 )
  {
    v17 = v16;
  }
  v18 = v17 | 0x2000;
  if ( (a3 & 0x20) == 0 )
  {
    v18 = v17;
  }
  v19 = v18 | 0x10000;
  if ( a3 >= 0 )
  {
    v19 = v18;
  }
  if ( (a3 & 0x10) != 0 )
  {
    v19 = v19 & 0xFFFFFFF3 | 4;
  }
  v20 = *(_DWORD *)(a2 + 8);
  v21 = *(_QWORD *)(a2 + 16);
  *((_QWORD *)&v33 + 1) = *(_QWORD *)a2;
  *(_QWORD *)&v33 = 1LL;
  *(_QWORD *)&v35 = UpconvertTime(v20);
  v37 = v33;
  v38 = 0LL;
  *((_QWORD *)&v35 + 1) = v21;
  v36 = v21;
  v33 = v35;
  v34 = v21;
  CMouseProcessor::MouseInputDataEx::MouseInputDataEx((__int64)v39, (__int64)&v31, &v33, v19 | 0x40, (__int64)&v37, a4);
  UserSessionSwitchLeaveCrit(v22);
  CMouseProcessor::SynthesizeMouse(a1, (struct CMouseProcessor::MouseInputDataEx *)v39, 0LL);
  v23 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v23;
  if ( v23 )
  {
    *((_DWORD *)v23 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v25, v24, v26);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process
        && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
        && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
        && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
      {
        while ( 1 )
        {
          v29 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v28 = *v29;
          v29[2] = 0LL;
          if ( !*(_DWORD *)(v28 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v29);
        }
      }
    }
  }
  if ( CMouseProcessor::MouseInputDataEx::TestCommitMouseAndCursorPositionResult((__int64)v39, 4) )
  {
    return 2LL;
  }
  else
  {
    return (unsigned int)CMouseProcessor::MouseInputDataEx::TestCommitMouseAndCursorPositionResult((__int64)v39, 2) + 1;
  }
}
