/*
 * XREFs of ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callers:
 *     ?ComputeAndDeliverMouseButtons@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ??1EndStreamToken@CMouseProcessor@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?DropButton@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 *     ?GetButtonMessage@CButtonEvent@CMouseProcessor@@QEBAIXZ
 *     ?GetExtraInfoForHook@CMouseEvent@CMouseProcessor@@QEBA_KXZ
 *     ?GetMessageWParamInfo@CButtonEvent@CMouseProcessor@@QEBA_KXZ
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetVKey@CButtonEvent@CMouseProcessor@@QEBAEXZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?HandleCapture_BreakHasMouseOwner@CMouseProcessor@@AEAA?AVCInputDest@@AEBV2@AEBVCButtonEvent@1@@Z
 *     ?HandleCapture_MakeNoMouseOwner@CMouseProcessor@@AEAA_NAEBVCInputDest@@AEBVCButtonEvent@1@_JUtagPOINT@@I@Z
 *     ?HandleMake@InertiaEndSuppression@CMouseProcessor@@QEAA?AW4InertiaEndSuppressionResult@2@_K@Z
 *     ?InformUMObservers@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@AEBUtagPOINT@@1@Z
 *     ?IsUMSuppressed@CBaseProcessor@@QEBA_NXZ
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 *     ?PostRawMouse@CMouseRawInput@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@W4RawInputPrerequisite@@@Z
 *     ?ProcessButton@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@IPEAUHWND__@@@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?ShouldSkipForegroundActivation@CInputDest@@QEBA_NXZ
 *     ?UpdateForegroundForInput@CMouseProcessor@@AEAA_NPEAVCInputDest@@AEBVCButtonEvent@1@_J@Z
 *     ?UpdateTargetForCapture@Mouse@InputTraceLogging@@SAX_KPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::CancelCoolSwitchWithForegroundCheck
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     _anonymous_namespace_::GetRawMouseInputDestination
 *     _anonymous_namespace_::InMouseRawInputMode
 *     _anonymous_namespace_::ValidateUIPI
 *     ApiSetEditionFinalizeKoreanImeCompStrOnMouseClick
 *     ApiSetEditionGetLogicalPointForMouseCaptureButtonEvent
 *     ApiSetEditionLLMouseButtonHook
 *     isChildPartition
 *     IsPointerPromotedMouseMessage
 *     IsPTPIVEnabled
 *     IsTouchpadDevice
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendMessageTo
 *     UpdateAsyncKeyState
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::ProcessMouseButton(
        CMouseProcessor *this,
        const struct CMouseProcessor::CButtonEvent *a2)
{
  const struct CMouseProcessor::CButtonEvent *v2; // r14
  char v4; // r13
  char v5; // si
  char v6; // dl
  __int64 v7; // rcx
  __int64 v8; // xmm0_8
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int ButtonMessage; // r12d
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  char v16; // al
  struct tagPOINT v17; // rbx
  HWND WindowHandle; // rax
  int MessageWParamInfo; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // edi
  int v23; // ebx
  unsigned int v24; // eax
  __int128 *RawMouseInputDestination; // rax
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  int v32; // ebx
  struct tagTHREADINFO *ThreadInfo; // rax
  unsigned __int8 v34; // dl
  __int64 v35; // rdx
  __int64 v36; // r9
  __int64 v37; // rdi
  CInputDest *v38; // rax
  HWND v39; // rax
  int v40; // ebx
  struct tagTHREADINFO *v41; // rax
  unsigned __int8 v42; // dl
  __int64 v43; // rax
  CMouseProcessor *v44; // rcx
  __int64 v45; // r9
  unsigned __int8 v46; // bl
  WPP_TRACE_CONTROL_BLOCK *v47; // rcx
  char v48; // r8
  USHORT v49; // ax
  __int64 PtiFromInputDest; // rax
  __int64 v51; // rax
  __int64 v52; // [rsp+40h] [rbp-C0h] BYREF
  int v53; // [rsp+48h] [rbp-B8h]
  __int64 v54; // [rsp+50h] [rbp-B0h] BYREF
  struct tagPOINT v55; // [rsp+58h] [rbp-A8h] BYREF
  CMouseProcessor *v56[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v57; // [rsp+70h] [rbp-90h]
  int v58; // [rsp+74h] [rbp-8Ch]
  __int64 v59; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v60[4]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v61[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v62; // [rsp+B0h] [rbp-50h]
  int v63; // [rsp+B4h] [rbp-4Ch]
  int v64; // [rsp+B8h] [rbp-48h]
  int v65; // [rsp+BCh] [rbp-44h]
  _OWORD v66[7]; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v67[6]; // [rsp+150h] [rbp+50h] BYREF
  __int128 v68; // [rsp+1B0h] [rbp+B0h]
  __int64 v69; // [rsp+1D0h] [rbp+D0h] BYREF
  int v70; // [rsp+1D8h] [rbp+D8h]
  struct tagPOINT v71; // [rsp+1E0h] [rbp+E0h] BYREF
  int v72; // [rsp+1E8h] [rbp+E8h]
  int v73; // [rsp+1ECh] [rbp+ECh]
  int v74; // [rsp+1F0h] [rbp+F0h]
  int v75; // [rsp+1F4h] [rbp+F4h]
  __int64 ExtraInfoForHook; // [rsp+1F8h] [rbp+F8h]
  __int128 v77; // [rsp+200h] [rbp+100h] BYREF
  __int128 v78; // [rsp+210h] [rbp+110h]
  __int128 v79; // [rsp+220h] [rbp+120h]
  __int128 v80; // [rsp+230h] [rbp+130h]
  __int128 v81; // [rsp+240h] [rbp+140h]
  __int128 v82; // [rsp+250h] [rbp+150h]
  __int128 v83; // [rsp+260h] [rbp+160h]
  _DWORD v84[32]; // [rsp+270h] [rbp+170h] BYREF

  v2 = a2;
  v4 = 0;
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      6u,
      0x17u,
      (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
  }
  v7 = *((_QWORD *)v2 + 1);
  v56[0] = this;
  v56[1] = v2;
  v57 = 0;
  v8 = *(_QWORD *)(v7 + 132);
  v9 = *(_DWORD *)(v7 + 140);
  LOBYTE(a2) = *(_DWORD *)(v7 + 108) == 1;
  v58 = 0;
  v69 = v8;
  v70 = v9;
  if ( !anonymous_namespace_::CancelCoolSwitchWithForegroundCheck(v7, (__int64)a2, &v69) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        3u,
        6u,
        0x18u,
        (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
    }
    v10 = 14LL;
LABEL_26:
    v11 = *(_QWORD *)(*((_QWORD *)v2 + 1) + 88LL);
LABEL_71:
    InputTraceLogging::Mouse::DropButton(v11, v10);
    goto LABEL_174;
  }
  if ( !*((_QWORD *)v2 + 5) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        3u,
        6u,
        0x19u,
        (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
    }
    v10 = 15LL;
    goto LABEL_26;
  }
  ButtonMessage = CMouseProcessor::CButtonEvent::GetButtonMessage(v2);
  if ( !IsPTPIVEnabled(v13) || !isChildPartition(v14) || !IsTouchpadDevice(*(_QWORD *)(*((_QWORD *)v2 + 1) + 8LL)) )
  {
    goto LABEL_32;
  }
  v15 = *((_DWORD *)v2 + 8);
  if ( v15 != 1 )
  {
    if ( v15 == 2 && *((_BYTE *)this + 3560) )
    {
      *((_BYTE *)this + 3560) = 0;
      goto LABEL_39;
    }
LABEL_32:
    if ( (gpdwCPUserPreferencesMask & 0x80008000) == 0x80008000 )
    {
      if ( ButtonMessage == 513 )
      {
        if ( *((_BYTE *)this + 3564) )
        {
          v16 = 0;
        }
        else
        {
          v16 = 1;
          *((_DWORD *)this + 892) = *(_DWORD *)(*((_QWORD *)v2 + 1) + 80LL);
        }
        *((_BYTE *)this + 3564) = v16;
        if ( !v16 )
        {
          goto LABEL_48;
        }
      }
      else if ( ButtonMessage == 514 && *((_BYTE *)this + 3564) )
      {
        if ( *(_DWORD *)(*((_QWORD *)v2 + 1) + 80LL) - *((_DWORD *)this + 892) > (unsigned int)dword_1C027FA40 )
        {
LABEL_48:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v5 = 0;
          }
          if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v5,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gBaseLog,
              4u,
              6u,
              0x1Bu,
              (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
          }
          v10 = 16LL;
LABEL_70:
          v11 = *(_QWORD *)(*((_QWORD *)v2 + 1) + 88LL);
          goto LABEL_71;
        }
        *((_BYTE *)this + 3564) = 0;
      }
    }
    v17 = (struct tagPOINT)*((_QWORD *)gpsi + 620);
    v54 = (__int64)v17;
    v59 = *((_QWORD *)gpsi + 619);
    v55 = v17;
    CMouseProcessor::InformUMObservers(this, v2, &v55, &v55);
    if ( (*(_DWORD *)(*((_QWORD *)v2 + 1) + 112LL) & 0x80u) == 0 && CBaseProcessor::IsUMSuppressed(this) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v5 = 0;
      }
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          6u,
          0x1Cu,
          (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
      }
      v10 = 4LL;
      goto LABEL_70;
    }
    CMouseProcessor::MouseHitTest((__int64)this, (__int64)v67, &v54, (__int64)&v59, v2, 0, 0LL);
    v58 = DWORD1(v67[0]);
    v57 = 1;
    WindowHandle = CInputDest::GetWindowHandle((CInputDest *)v67);
    InputTraceLogging::Mouse::ProcessButton(
      *(_QWORD *)(*((_QWORD *)v2 + 1) + 88LL),
      (const struct tagPOINT *)(*((_QWORD *)v2 + 1) + 52LL),
      ButtonMessage,
      WindowHandle);
    v71 = v17;
    MessageWParamInfo = CMouseProcessor::CButtonEvent::GetMessageWParamInfo(v2);
    v20 = *((_QWORD *)v2 + 1);
    v72 = MessageWParamInfo;
    v73 = *(unsigned __int8 *)(v20 + 112) >> 7;
    v74 = *(_DWORD *)(v20 + 80);
    v75 = 0;
    ExtraInfoForHook = CMouseProcessor::CMouseEvent::GetExtraInfoForHook(v2);
    CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v61, (struct CInputDest *)v67);
    v21 = *((_QWORD *)v2 + 1);
    v22 = *(_DWORD *)(v21 + 112);
    v23 = *(_DWORD *)(v21 + 140);
    v52 = *(_QWORD *)(v21 + 132);
    v24 = CMouseProcessor::CButtonEvent::GetButtonMessage(v2);
    v53 = v23;
    if ( (unsigned int)ApiSetEditionLLMouseButtonHook((__int64)v67, (__int64)&v71, v24, &v52, (v22 & 1) == 0) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v5 = 0;
      }
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          6u,
          0x1Du,
          (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
      }
      InputTraceLogging::Mouse::DropButton(*(_QWORD *)(*((_QWORD *)v2 + 1) + 88LL), 0LL);
      CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v61);
      goto LABEL_173;
    }
    CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v61);
    CMouseProcessor::CMouseRawInput::PostRawMouse((__int64)this + 3464, 0LL, 3);
    if ( anonymous_namespace_::InMouseRawInputMode(0LL, 1, 0) )
    {
      RawMouseInputDestination = anonymous_namespace_::GetRawMouseInputDestination(v66);
      v26 = RawMouseInputDestination[1];
      v77 = *RawMouseInputDestination;
      v27 = RawMouseInputDestination[2];
      v78 = v26;
      v28 = RawMouseInputDestination[3];
      v79 = v27;
      v29 = RawMouseInputDestination[4];
      v80 = v28;
      v30 = RawMouseInputDestination[5];
      v81 = v29;
      v31 = RawMouseInputDestination[6];
      v82 = v30;
      v83 = v31;
      CInputDest::CInputDest((CInputDest *)v84, (const struct tagINPUTDEST *)&v77);
      if ( v84[0] )
      {
        v32 = *((_DWORD *)v2 + 8);
        CMouseProcessor::CButtonEvent::GetVKey(v2);
        ThreadInfo = CInputDest::GetThreadInfo((CInputDest *)v84);
        UpdateAsyncKeyState(*((_QWORD *)ThreadInfo + 55), v34, v32 == 2);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v5 = 0;
        }
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            4u,
            6u,
            0x1Eu,
            (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
        }
        InputTraceLogging::Mouse::DropButton(*(_QWORD *)(*((_QWORD *)v2 + 1) + 88LL), 19LL);
        CInputDest::SetEmpty((CInputDest *)v84);
        goto LABEL_173;
      }
      CInputDest::SetEmpty((CInputDest *)v84);
    }
    if ( !LODWORD(v67[0]) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          3u,
          6u,
          0x1Fu,
          (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
      }
      v35 = 13LL;
      goto LABEL_170;
    }
    if ( (unsigned int)IsPointerPromotedMouseMessage(ButtonMessage, (_DWORD *)(*((_QWORD *)v2 + 1) + 104LL)) )
    {
      v4 = 1;
      if ( !anonymous_namespace_::ValidateUIPI(*(_QWORD *)(v36 + 132), v67) )
      {
        goto LABEL_103;
      }
    }
    v37 = (unsigned __int16)v54 | (WORD2(v54) << 16);
    ApiSetEditionFinalizeKoreanImeCompStrOnMouseClick((__int64)v67, *((_DWORD *)v2 + 8) == 2);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 924, 1, 1) )
    {
      if ( v4 && !anonymous_namespace_::ValidateUIPI(*(_QWORD *)(*((_QWORD *)v2 + 1) + 132LL), (_DWORD *)this + 894) )
      {
LABEL_103:
        v35 = 10LL;
LABEL_170:
        InputTraceLogging::Mouse::DropButton(*(_QWORD *)(*((_QWORD *)v2 + 1) + 88LL), v35);
LABEL_173:
        CInputDest::SetEmpty((CInputDest *)v67);
        goto LABEL_174;
      }
      v77 = v67[0];
      v79 = v67[2];
      v78 = v67[1];
      v81 = v67[4];
      v80 = v67[3];
      v83 = v68;
      v82 = v67[5];
      if ( *((_DWORD *)v2 + 8) == 1 )
      {
        if ( !*((_DWORD *)v2 + 7) )
        {
          LODWORD(v52) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7397);
        }
        *((_DWORD *)this + 893) |= *((_DWORD *)v2 + 7);
        CInputDest::operator=((__int64)v67, (__int64)this + 3576);
      }
      else
      {
        v38 = CMouseProcessor::HandleCapture_BreakHasMouseOwner(
                (__int64)this,
                (CInputDest *)v84,
                (CInputDest *)v67,
                (__int64)v2);
        CInputDest::operator=((__int64)v67, v38);
        CInputDest::SetEmpty((CInputDest *)v84);
      }
      v39 = CInputDest::GetWindowHandle((CInputDest *)v67);
      InputTraceLogging::Mouse::UpdateTargetForCapture(*(_QWORD *)(*((_QWORD *)v2 + 1) + 88LL), v39);
      if ( !LODWORD(v67[0]) )
      {
        LODWORD(v52) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3823);
      }
      ApiSetEditionGetLogicalPointForMouseCaptureButtonEvent((__int64)v67, (__int64)&v77, *(_QWORD *)&v55, v54, &v54);
      v37 = (unsigned __int16)v54 | (WORD2(v54) << 16);
    }
    else if ( *((_DWORD *)v2 + 8) == 1 )
    {
      if ( !CMouseProcessor::HandleCapture_MakeNoMouseOwner(
              this,
              (const struct CInputDest *)v67,
              v2,
              v37,
              v55,
              ButtonMessage) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v5 = 0;
        }
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            3u,
            6u,
            0x20u,
            (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
        }
        v35 = 17LL;
        goto LABEL_170;
      }
    }
    else
    {
      if ( !*((_DWORD *)v2 + 7) )
      {
        LODWORD(v52) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7397);
      }
      *((_DWORD *)this + 893) &= ~*((_DWORD *)v2 + 7);
    }
    v40 = *((_DWORD *)v2 + 8);
    CMouseProcessor::CButtonEvent::GetVKey(v2);
    v41 = CInputDest::GetThreadInfo((CInputDest *)v67);
    UpdateAsyncKeyState(*((_QWORD *)v41 + 55), v42, v40 == 2);
    if ( *((_DWORD *)v2 + 8) == 1 )
    {
      v65 = 0;
      v61[0] = v68;
      v43 = *((_QWORD *)v2 + 1);
      v63 = (__int16)v37;
      v62 = 4;
      v61[1] = *(_QWORD *)(v43 + 8);
      v64 = SWORD1(v37);
      SendMessageTo(5LL, v61, 0x20u);
    }
    if ( (*(_DWORD *)(*((_QWORD *)v2 + 1) + 112LL) & 0x100) != 0
      || CInputDest::ShouldSkipForegroundActivation((CInputDest *)v67) )
    {
      v46 = 1;
    }
    else
    {
      v46 = 0;
      if ( !CMouseProcessor::UpdateForegroundForInput(v44, (struct CInputDest *)v67, v2, v45) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v5 = 0;
        }
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            3u,
            6u,
            0x21u,
            (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
        }
        goto LABEL_103;
      }
    }
    if ( LODWORD(v67[0]) )
    {
      if ( !v4
        || (PtiFromInputDest = anonymous_namespace_::GetPtiFromInputDest((__int64)v67, 2)) == 0
        || (*(_DWORD *)(PtiFromInputDest + 496) & 1) == 0 )
      {
        if ( !anonymous_namespace_::InMouseRawInputMode((__int64)v67, 1, 1) )
        {
          v60[0] = v46;
          v60[1] = v37;
          v60[2] = 0LL;
          v51 = CMouseProcessor::CButtonEvent::GetMessageWParamInfo(v2);
          if ( (unsigned int)CMouseProcessor::ForwardInputToISM(
                               (__int64)this,
                               (__int64)v67,
                               v2,
                               (struct CMouseProcessor::InputDeliveryContext *)v60,
                               &v55,
                               0,
                               ButtonMessage,
                               v51) == 1 )
          {
            CMouseProcessor::DeliverMouseButtonToInputDest(
              (LARGE_INTEGER *)this,
              v2,
              (const struct CInputDest *)v67,
              (const struct CMouseProcessor::InputDeliveryContext *)v60);
          }
          goto LABEL_173;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v5 = 0;
        }
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            3u,
            6u,
            0x24u,
            (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
        }
        v35 = 12LL;
        goto LABEL_170;
      }
      v47 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v5 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_150;
      }
      v49 = 35;
    }
    else
    {
      v47 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v5 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_150;
      }
      v49 = 34;
    }
    WPP_RECORDER_AND_TRACE_SF_(
      v47->Logger,
      v5,
      v48,
      gBaseLog,
      3u,
      6u,
      v49,
      (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
LABEL_150:
    v35 = 18LL;
    goto LABEL_170;
  }
  if ( (unsigned int)CMouseProcessor::InertiaEndSuppression::HandleMake(
                       (_BYTE *)this + 3560,
                       *(_QWORD *)(*((_QWORD *)v2 + 1) + 96LL)) )
  {
    goto LABEL_32;
  }
LABEL_39:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      6u,
      0x1Au,
      (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
  }
LABEL_174:
  CMouseProcessor::EndStreamToken::~EndStreamToken(v56);
}
