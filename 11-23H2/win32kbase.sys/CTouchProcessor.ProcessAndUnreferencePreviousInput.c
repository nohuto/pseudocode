/*
 * XREFs of ?ProcessAndUnreferencePreviousInput@CTouchProcessor@@IEAAXPEBUCPointerInfoNode@@_KKHH@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ?GenerateRoutedAwayMessages@CTouchProcessor@@IEAAX_KVCInputDest@@KHH@Z
 *     ?GenerateWindowLeaveMessage@CTouchProcessor@@IEAAX_KVCInputDest@@KHHH@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?IsEqualByWindowHandle@CInputDest@@QEBA_NPEAXW4HandleValidationType@1@@Z
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::ProcessAndUnreferencePreviousInput(
        struct _KTHREAD **this,
        const struct CPointerInfoNode *a2,
        unsigned __int64 a3,
        unsigned int a4,
        int a5,
        int a6)
{
  char v6; // r14
  char v10; // di
  char v11; // dl
  char v12; // r8
  CTouchProcessor *v13; // rcx
  int v14; // eax
  char v15; // dl
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  char v17; // dl
  USHORT v18; // ax
  char v19; // dl
  int v20; // esi
  struct CPointerMsgData *NonConstMsgData; // rbx
  volatile signed __int32 *v22; // rax
  _DWORD *v23; // rdx
  int v24; // eax
  _QWORD *v25; // rax
  int v26; // ebx
  CInputDest *v27; // rax
  unsigned int v28; // ebx
  char v29; // r14
  _QWORD *v30; // rax
  CInputDest *v31; // rax
  int v32; // [rsp+20h] [rbp-E0h]
  __int64 *v34[14]; // [rsp+50h] [rbp-B0h] BYREF
  char v35; // [rsp+C0h] [rbp-40h]
  __int64 v36[16]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v37[16]; // [rsp+150h] [rbp+50h] BYREF

  v6 = 0;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xC2u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  memset(v34, 0, sizeof(v34));
  v14 = *((_DWORD *)a2 + 45);
  v35 = 0;
  if ( (v14 & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v15 = 0;
    }
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        4u,
        0xC3u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( v17 || v10 )
    {
      v18 = 196;
LABEL_86:
      WPP_RECORDER_AND_TRACE_SF_(
        v16->Logger,
        v17,
        v10,
        v16->AutoLogContext,
        5u,
        4u,
        v18,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
  }
  else if ( a3 )
  {
    v20 = 0;
    NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v13, a3);
    v22 = CTouchProcessor::ReferenceFrame(this, *((_DWORD *)NonConstMsgData + 7));
    if ( !v22 )
    {
      goto LABEL_88;
    }
    v23 = (_DWORD *)(*((_QWORD *)v22 + 30) + 480LL * *((unsigned int *)NonConstMsgData + 8));
    if ( (*v23 & 0x80u) == 0 )
    {
      v20 = 1;
      *v23 |= 0x80u;
    }
    CTouchProcessor::UnreferenceFrame(this, (__int64)v22);
    if ( v20 )
    {
      v24 = *(_DWORD *)a2;
      if ( (*(_DWORD *)a2 & 0x1000) == 0 )
      {
        if ( (v24 & 8) != 0 )
        {
          if ( (v24 & 0x400) != 0 )
          {
            v25 = CInputDest::CInputDest(v36, *((_QWORD *)a2 + 24), *((_DWORD *)a2 + 111), 1);
            v6 = 1;
          }
          else
          {
            v25 = CInputDest::CInputDest((CInputDest *)v37, (__int64 **)a2 + 3);
            v6 = 2;
          }
          CInputDest::operator=((__int64)v34, v25);
          if ( (v6 & 2) != 0 )
          {
            v6 &= ~2u;
            CInputDest::SetEmpty((CInputDest *)v37);
          }
          if ( (v6 & 1) != 0 )
          {
            v6 &= ~1u;
            CInputDest::SetEmpty((CInputDest *)v36);
          }
          v26 = -__CFSHR__(*(_DWORD *)a2, 7);
          v27 = CInputDest::CInputDest((CInputDest *)v36, v34);
          v32 = v26;
          v28 = a4;
          CTouchProcessor::GenerateWindowLeaveMessage(this, a3, v27, a4, v32, a5, a6);
        }
        else
        {
          v28 = a4;
        }
        if ( (*(_DWORD *)a2 & 0x40) != 0 )
        {
          if ( (*(_DWORD *)a2 & 0x400) != 0
            && *((_DWORD *)a2 + 111)
            && !CInputDest::IsEqualByWindowHandle((__int64)a2 + 352, *((_QWORD *)a2 + 24), 0) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6966);
          }
          if ( (*(_DWORD *)a2 & 0x400) != 0 )
          {
            v29 = v6 | 4;
            v30 = CInputDest::CInputDest(v37, *((_QWORD *)a2 + 24), *((_DWORD *)a2 + 111), 1);
          }
          else
          {
            v29 = v6 | 8;
            v30 = CInputDest::CInputDest((CInputDest *)v36, (__int64 **)a2 + 3);
          }
          CInputDest::operator=((__int64)v34, v30);
          if ( (v29 & 8) != 0 )
          {
            CInputDest::SetEmpty((CInputDest *)v36);
          }
          if ( (v29 & 4) != 0 )
          {
            CInputDest::SetEmpty((CInputDest *)v37);
          }
          v31 = CInputDest::CInputDest((CInputDest *)v36, v34);
          CTouchProcessor::GenerateRoutedAwayMessages(this, a3, v31, v28, a5, a6);
        }
      }
      CTouchProcessor::UnreferenceMsgData(this, a3, 1);
    }
    else
    {
LABEL_88:
      if ( (*((_DWORD *)NonConstMsgData + 9) & 0x40) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6989);
      }
    }
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( v17 || v10 )
    {
      v18 = 199;
      goto LABEL_86;
    }
  }
  else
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
        0xC5u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( v17 || v10 )
    {
      v18 = 198;
      goto LABEL_86;
    }
  }
  CInputDest::SetEmpty((CInputDest *)v34);
}
