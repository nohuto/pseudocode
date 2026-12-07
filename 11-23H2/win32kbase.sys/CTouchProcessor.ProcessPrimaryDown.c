/*
 * XREFs of ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?DoesBelongToForeground@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 *     ?DoesBelongToForegroundThread@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 *     ?IsEqualByWindowHandle@CInputDest@@QEBA_NPEAXW4HandleValidationType@1@@Z
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHK@Z
 *     ?IsPrimaryDown@CPointerInfoNode@@QEBAHXZ
 *     ?LockExclusive@CInpLockGuard@@QEAAXXZ
 *     ?ShouldForegroundActivate@CPointerInfoNode@@QEBAHXZ
 *     ?ShouldGenerateMessagesForNode@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@H@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ApiSetEditionSetForegroundCheckNoActivate
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::ProcessPrimaryDown(struct _KTHREAD **this, const struct CPointerInputFrame *a2)
{
  char v4; // bl
  char v5; // dl
  char v6; // r8
  unsigned int v7; // r14d
  __int64 v8; // rax
  unsigned int v9; // ebp
  unsigned __int64 v10; // rdi
  CTouchProcessor *v11; // rcx
  __int64 v12; // rax
  char v13; // dl
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // dl
  USHORT v16; // ax
  char v17; // dl
  unsigned __int64 v18; // rdx
  char v19; // dl
  char v20; // dl
  __int64 v22; // rax
  char v23; // dl
  char v24; // dl
  char v25; // r8
  char v26; // dl
  _BYTE v27[40]; // [rsp+40h] [rbp-A8h] BYREF
  CInpLockGuard *v28; // [rsp+68h] [rbp-80h]
  _BYTE v29[120]; // [rsp+70h] [rbp-78h] BYREF

  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xB6u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  v7 = 0;
  if ( this[5] != KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6654);
  }
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(this, *((_DWORD *)a2 + 10)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6655);
  }
  if ( (*((_DWORD *)a2 + 57) & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6656);
  }
  v8 = *((unsigned int *)a2 + 12);
  v9 = 0;
  v10 = *((_QWORD *)a2 + 30);
  if ( (_DWORD)v8 )
  {
    do
    {
      if ( v10 >= *((_QWORD *)a2 + 30) + 480 * v8 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6668);
      }
      if ( *(_QWORD *)(v10 + 16)
        && (unsigned int)CPointerInfoNode::IsPrimaryDown((CPointerInfoNode *)v10)
        && (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(v11, a2, (const struct CPointerInfoNode *)v10) )
      {
        break;
      }
      v8 = *((unsigned int *)a2 + 12);
      v10 += 480LL;
      ++v9;
    }
    while ( v9 < (unsigned int)v8 );
    v7 = 0;
  }
  v12 = *((unsigned int *)a2 + 12);
  if ( v9 == (_DWORD)v12 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v13 = 0;
    }
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        4u,
        0xB7u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v15 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( !v15 && !v4 )
    {
      return 0LL;
    }
    v16 = 184;
LABEL_104:
    WPP_RECORDER_AND_TRACE_SF_(
      v14->Logger,
      v15,
      v4,
      v14->AutoLogContext,
      5u,
      4u,
      v16,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    return 0LL;
  }
  if ( v10 >= *((_QWORD *)a2 + 30) + 480 * v12 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6704);
  }
  if ( !(unsigned int)CPointerInfoNode::IsPrimaryDown((CPointerInfoNode *)v10) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6705);
  }
  if ( !*(_QWORD *)(v10 + 16) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6706);
  }
  if ( (*(_DWORD *)v10 & 0x1000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v17 = 0;
    }
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        4u,
        0xB9u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v15 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( !v15 && !v4 )
    {
      return 0LL;
    }
    v16 = 186;
    goto LABEL_104;
  }
  if ( *(_DWORD *)(v10 + 444) )
  {
    v18 = *(_QWORD *)(v10 + 192);
    if ( !v18 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v19 = 0;
      }
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          4u,
          0xBBu,
          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v15 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v4 = 0;
      }
      if ( !v15 && !v4 )
      {
        return 0LL;
      }
      v16 = 188;
      goto LABEL_104;
    }
    if ( !CInputDest::IsEqualByWindowHandle(v10 + 352, v18, 1) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v20 = 0;
      }
      if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          4u,
          0xBDu,
          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v15 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v4 = 0;
      }
      if ( !v15 && !v4 )
      {
        return 0LL;
      }
      v16 = 190;
      goto LABEL_104;
    }
    v7 = 1;
    if ( (unsigned int)CPointerInfoNode::ShouldForegroundActivate((CPointerInfoNode *)v10) )
    {
      if ( !CInputDest::DoesBelongToForeground(v10 + 352, 1) || !CInputDest::DoesBelongToForegroundThread(v10 + 352) )
      {
        if ( gpqForeground )
        {
          if ( (*(_DWORD *)(gpqForeground + 396) & 0x2000000) != 0 )
          {
            v22 = *(_QWORD *)(gpqForeground + 120);
            if ( v22 )
            {
              if ( gptiForeground == *(struct tagTHREADINFO **)(v22 + 16)
                && CInputDest::DoesBelongToForeground(v10 + 352, 1) )
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
                {
                  v23 = 0;
                }
                if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v23,
                    WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                    gBaseLog,
                    4u,
                    4u,
                    0xBFu,
                    (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
                }
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  v24 = 0;
                }
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  || (v25 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v25 = 0;
                }
                if ( v24 || v25 )
                {
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v24,
                    v25,
                    WPP_GLOBAL_Control->AutoLogContext,
                    5u,
                    4u,
                    0xC0u,
                    (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
                }
                return 1LL;
              }
            }
          }
        }
        CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v29, (struct CInputDest *)(v10 + 352));
        CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
          (CInpUnlockGuardExclusive *)v27,
          (struct CInpLockGuard *)(this + 4),
          0LL);
        v7 = ApiSetEditionSetForegroundCheckNoActivate(v10 + 352);
        CInpLockGuard::LockExclusive((PERESOURCE *)v28);
        CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v27);
        CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v29);
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v26 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v4 = 0;
  }
  if ( v26 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v26,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xC1u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  return v7;
}
