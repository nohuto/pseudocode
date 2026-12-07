/*
 * XREFs of ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 * Callers:
 *     ?GenerateDepartureMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GenerateEnterMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GeneratePointerInputMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@KHHKKH@Z
 *     ?GenerateRoutedAwayMessages@CTouchProcessor@@IEAAX_KVCInputDest@@KHH@Z
 *     ?GenerateRoutedReleasedMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@KKHHVCInputDest@@@Z
 *     ?GenerateRoutedToMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GenerateWindowLeaveMessage@CTouchProcessor@@IEAAX_KVCInputDest@@KHHH@Z
 * Callees:
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?CanCallerAccessDestination@CInputDest@@QEBA_NXZ
 *     ?GenerateMessage@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@G_KIPEAUHWND__@@@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?PointerFlagsToMessage@CTouchProcessor@@AEAAII@Z
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?SetPtiLastWoken@CInputGlobals@@QEAAXPEAUtagTHREADINFO@@_N@Z
 *     ?SetupFromInputDestAndWindow@CInputDest@@QEAA_NAEBV1@PEAUHWND__@@W4HandleValidationType@1@@Z
 *     ApiSetEditionHandleHungWindow
 *     ApiSetInkProcessorOnPointerMessagePosted
 *     EtwTraceBeginPointerMessageGeneration
 *     EtwTraceEndPointerMessageGeneration
 *     IsPointerInputMessage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::GenerateMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct CPointerInputFrame *a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        int a8,
        CInputDest *a9)
{
  __int64 v9; // rsi
  CTouchProcessor *v10; // rcx
  unsigned int v11; // ebx
  char v12; // di
  unsigned __int16 v13; // r15
  unsigned int v14; // r14d
  unsigned __int16 v15; // r13
  char v16; // dl
  char v17; // dl
  HWND WindowHandle; // rax
  CInputDest *v19; // rcx
  int v20; // r9d
  HWND v21; // r10
  char v22; // dl
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  char v24; // dl
  USHORT v25; // ax
  HWND v26; // rax
  __int64 v27; // r8
  CTouchProcessor *v28; // rcx
  __int64 v29; // r8
  unsigned int v30; // r15d
  int v31; // ecx
  struct tagTHREADINFO *ThreadInfo; // rax
  char v33; // dl
  unsigned __int16 v35; // [rsp+50h] [rbp-58h]
  unsigned __int64 v36; // [rsp+58h] [rbp-50h]

  v9 = a2;
  v36 = a3;
  v10 = (CTouchProcessor *)WPP_GLOBAL_Control;
  v11 = 0;
  v12 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(a2) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(a3) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(a3) = 0;
  }
  if ( (_BYTE)a2 || (_BYTE)a3 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      a2,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x116u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  v13 = *(_WORD *)(v9 + 160);
  v14 = a5;
  v15 = *(_WORD *)(v9 + 172);
  v35 = v13;
  if ( a5 )
  {
    if ( !IsPointerInputMessage(a5, a2, a3, 2LL) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10375);
    }
  }
  else
  {
    v14 = CTouchProcessor::PointerFlagsToMessage(v10, *(_DWORD *)(v9 + 180));
    if ( !v14 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v16 = 0;
      }
      if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          4u,
          0x117u,
          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v17 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v12 = 0;
      }
      if ( v17 || v12 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v12,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x118u,
          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      }
      goto LABEL_91;
    }
  }
  if ( *(_DWORD *)a9 )
  {
    goto LABEL_63;
  }
  if ( !*(_DWORD *)(v9 + 444) )
  {
    goto LABEL_16;
  }
  WindowHandle = CInputDest::GetWindowHandle((CInputDest *)(v9 + 352));
  if ( WindowHandle == v21 )
  {
    if ( a8 || (*(_DWORD *)v9 & 0x800) != 0 || CInputDest::CanCallerAccessDestination(v19) )
    {
LABEL_16:
      CInputDest::operator=((__int64)a9, v9 + 352);
    }
  }
  else
  {
    if ( a8 || (*(_DWORD *)v9 & 0x800) != 0 )
    {
      v20 = 1;
    }
    if ( !CInputDest::SetupFromInputDestAndWindow((__int64 *)a9, v9 + 352, v21, v20) )
    {
      CInputDest::SetEmpty(a9);
    }
  }
  if ( !*(_DWORD *)a9 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v22 = 0;
    }
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        4u,
        0x119u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v24 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v12 = 0;
    }
    if ( v24 || v12 )
    {
      v25 = 282;
LABEL_74:
      WPP_RECORDER_AND_TRACE_SF_(
        v23->Logger,
        v24,
        v12,
        v23->AutoLogContext,
        5u,
        4u,
        v25,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      goto LABEL_91;
    }
    goto LABEL_91;
  }
LABEL_63:
  if ( *((_DWORD *)a9 + 23) )
  {
    v26 = CInputDest::GetWindowHandle(a9);
    InputTraceLogging::Pointer::GenerateMessage(a4, v15, v36, v14, v26);
    EtwTraceBeginPointerMessageGeneration(v13, v15, v27);
    v30 = CTouchProcessor::PostPointerMessage(v28, a9, a4, (const struct CPointerInfoNode *)v9, v36, v14, a6, a7, a8);
    if ( v30 )
    {
      ApiSetInkProcessorOnPointerMessagePosted(v14, v36);
      v31 = *(_DWORD *)(v9 + 180);
      if ( (v31 & 0x2000) != 0 && (v31 & 0x10000) != 0 )
      {
        PoLatencySensitivityHint(2LL);
        ThreadInfo = CInputDest::GetThreadInfo(a9);
        if ( ThreadInfo )
        {
          CInputGlobals::SetPtiLastWoken(gpInputGlobals, ThreadInfo, 0);
          ApiSetEditionHandleHungWindow((__int64)a9);
        }
      }
    }
    EtwTraceEndPointerMessageGeneration(v35, v15, v29);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v33 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v12 = 0;
    }
    if ( v33 || v12 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v33,
        v12,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x11Cu,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    v11 = v30;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10437);
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v24 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v12 = 0;
    }
    if ( v24 || v12 )
    {
      v25 = 283;
      goto LABEL_74;
    }
  }
LABEL_91:
  CInputDest::SetEmpty(a9);
  return v11;
}
