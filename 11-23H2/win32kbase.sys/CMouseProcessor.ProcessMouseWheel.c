/*
 * XREFs of ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callers:
 *     ?ComputeAndDeliverMouseWheel@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1EndStreamToken@CMouseProcessor@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     ?DeliverMouseWheelToInputDest@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?DoesBelongToForeground@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 *     ?DropWheel@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 *     ?GetExtraInfoForHook@CMouseEvent@CMouseProcessor@@QEBA_KXZ
 *     ?GetInputDestFromForegroundFocus@QHelper@@YA?AUtagINPUTDEST@@XZ
 *     ?GetMouseWheelForegroundThread@CMouseProcessor@@CAPEAUtagTHREADINFO@@XZ
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetWheelMessage@CWheelEvent@CMouseProcessor@@QEBAKXZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?HittestWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 *     ?InformUMObservers@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@AEBUtagPOINT@@1@Z
 *     ?IsUMSuppressed@CBaseProcessor@@QEBA_NXZ
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 *     ?OnBackgroundMouseInput@Telemetry@CMouseProcessor@@SAXAEBVCInputDest@@@Z
 *     ?PostRawMouse@CMouseRawInput@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@W4RawInputPrerequisite@@@Z
 *     ?ProcessWheel@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@IFKPEAUHWND__@@_N@Z
 *     ?RerouteWheel@Mouse@InputTraceLogging@@SAX_K@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?ShouldDeliverWheelEventToInputDest@CMouseProcessor@@AEBA_NAEBVCWheelEvent@1@AEBVCInputDest@@@Z
 *     ?UsingInjectorUIPI@CMouseEvent@CMouseProcessor@@QEBA_NXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::HasThreadRequestedFocusMouseWheelRouting
 *     _anonymous_namespace_::InMouseRawInputMode
 *     _anonymous_namespace_::ResolveApplicationFrameChildThread
 *     _anonymous_namespace_::ValidateUIPI
 *     APISetEditionGetMouseWheelRoutingMode
 *     ApiSetEditionLLMouseWheelHook
 *     ApiSetEditionPostMouseWheelToForeground
 *     memset
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::ProcessMouseWheel(
        CMouseProcessor *this,
        const struct CMouseProcessor::CWheelEvent *a2)
{
  char v4; // si
  __int64 v5; // rcx
  struct tagPOINT v6; // rbx
  bool v7; // zf
  char v8; // r14
  __int64 v9; // r8
  __int64 v10; // r8
  int v11; // edi
  int v12; // ebx
  unsigned int WheelMessage; // eax
  char v14; // r14
  int v15; // eax
  char v16; // di
  char v17; // dl
  __int64 v18; // rcx
  char ShouldDeliverWheelEventToInputDest; // r12
  _QWORD *v20; // rax
  CMouseProcessor *v21; // rcx
  __int64 v22; // rcx
  struct tagTHREADINFO *ThreadInfo; // rax
  struct tagTHREADINFO *v24; // rbx
  _OWORD *InputDestFromForegroundFocus; // rax
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  struct tagTHREADINFO *MouseWheelForegroundThread; // rax
  CMouseProcessor *v33; // rcx
  char v34; // dl
  HWND WindowHandle; // rax
  unsigned int v36; // edi
  unsigned __int16 v37; // si
  HWND v38; // rbx
  unsigned int v39; // eax
  int v40; // ebx
  __int64 v41; // rbx
  int v42; // eax
  __int64 v43; // rsi
  char v44; // bl
  __int64 v45; // r14
  __int64 v46; // r15
  unsigned int v47; // r12d
  __int64 v48; // rdi
  unsigned int v49; // eax
  int v50; // [rsp+50h] [rbp-B0h] BYREF
  struct tagPOINT v51; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+60h] [rbp-A0h] BYREF
  int v53; // [rsp+68h] [rbp-98h]
  __int64 v54; // [rsp+6Ch] [rbp-94h]
  int v55; // [rsp+74h] [rbp-8Ch]
  __int64 v56; // [rsp+80h] [rbp-80h]
  CMouseProcessor *v57[2]; // [rsp+88h] [rbp-78h] BYREF
  char v58; // [rsp+98h] [rbp-68h]
  int v59; // [rsp+9Ch] [rbp-64h]
  struct tagPOINT v60; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v61[7]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v62[7]; // [rsp+120h] [rbp+20h] BYREF
  struct tagPOINT v63; // [rsp+190h] [rbp+90h] BYREF
  int v64; // [rsp+198h] [rbp+98h]
  int v65; // [rsp+19Ch] [rbp+9Ch]
  int v66; // [rsp+1A0h] [rbp+A0h]
  int v67; // [rsp+1A4h] [rbp+A4h]
  __int64 ExtraInfoForHook; // [rsp+1A8h] [rbp+A8h]
  int v69[28]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v70; // [rsp+220h] [rbp+120h]
  _BYTE v71[128]; // [rsp+230h] [rbp+130h] BYREF

  LODWORD(v52) = 0;
  v4 = 0;
  v57[0] = this;
  v5 = *((_QWORD *)a2 + 1);
  v57[1] = a2;
  v6 = (struct tagPOINT)*((_QWORD *)gpsi + 620);
  v60 = v6;
  v7 = (*(_DWORD *)(v5 + 112) & 0x200) == 0;
  v58 = 0;
  v59 = 0;
  if ( !v7 )
  {
    v6 = *(struct tagPOINT *)(v5 + 52);
  }
  v51 = v6;
  v56 = (LOWORD(v6.y) << 16) | LOWORD(v6.x);
  memset(v69, 0, sizeof(v69));
  v70 = 0;
  CMouseProcessor::InformUMObservers(this, a2, &v51, &v51);
  if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 112LL) & 0x80u) == 0 && CBaseProcessor::IsUMSuppressed(this) )
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        6u,
        0x28u,
        (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
    }
LABEL_21:
    v18 = *(_QWORD *)(*((_QWORD *)a2 + 1) + 88LL);
LABEL_71:
    InputTraceLogging::Mouse::DropWheel(v18);
    goto LABEL_72;
  }
  v9 = *((_QWORD *)a2 + 1);
  v64 = *((unsigned __int16 *)a2 + 16) << 16;
  v63 = v6;
  v65 = *(unsigned __int8 *)(v9 + 112) >> 7;
  v66 = *(_DWORD *)(v9 + 80);
  v67 = 0;
  ExtraInfoForHook = CMouseProcessor::CMouseEvent::GetExtraInfoForHook(a2);
  v11 = *(_DWORD *)(v10 + 112);
  v12 = *(_DWORD *)(v10 + 140);
  v52 = *(_QWORD *)(v10 + 132);
  WheelMessage = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
  v14 = 1;
  v53 = v12;
  v15 = ApiSetEditionLLMouseWheelHook((__int64)&v63, WheelMessage, &v52, (v11 & 1) == 0);
  v16 = 0;
  if ( v15 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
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
        4u,
        6u,
        0x29u,
        (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
    }
    goto LABEL_21;
  }
  if ( gpqForeground
    && (*(_DWORD *)(*((_QWORD *)a2 + 1) + 112LL) & 8) == 0
    && (*(&InputDelegation::CInputDelegationInfo::gInstance + 8) & 2) == 0 )
  {
    CMouseProcessor::CMouseRawInput::PostRawMouse((__int64)this + 3464, 0LL, 0);
  }
  ShouldDeliverWheelEventToInputDest = 0;
  v50 = 0;
  if ( *((_DWORD *)a2 + 6) || (*(&InputDelegation::CInputDelegationInfo::gInstance + 8) & 2) != 0 )
  {
    v52 = *((_QWORD *)gpsi + 619);
    v20 = CMouseProcessor::MouseHitTest((__int64)this, (__int64)v71, (__int64 *)&v60, (__int64)&v52, a2, 0, &v50);
    CInputDest::operator=((__int64)v69, v20);
    CInputDest::SetEmpty((CInputDest *)v71);
    v59 = v69[1];
    v58 = 1;
    ShouldDeliverWheelEventToInputDest = CMouseProcessor::ShouldDeliverWheelEventToInputDest(
                                           v21,
                                           a2,
                                           (const struct CInputDest *)v69);
    if ( ShouldDeliverWheelEventToInputDest )
    {
      if ( !CInputDest::DoesBelongToForeground((__int64)v69, 0) )
      {
        CMouseProcessor::Telemetry::OnBackgroundMouseInput((const struct CInputDest *)v69);
      }
      v22 = *((_QWORD *)a2 + 1);
      if ( (*(_DWORD *)(v22 + 112) & 8) != 0
        && (*(_DWORD *)(v22 + 108) == 1 || anonymous_namespace_::ValidateUIPI(*(_QWORD *)(v22 + 132), v69)) )
      {
        CMouseProcessor::CMouseRawInput::PostRawMouse((__int64)this + 3464, (__int64)v69, 0);
      }
      ThreadInfo = CInputDest::GetThreadInfo((CInputDest *)v69);
      v24 = ThreadInfo;
      if ( ThreadInfo )
      {
        if ( anonymous_namespace_::HasThreadRequestedFocusMouseWheelRouting((__int64)ThreadInfo) )
        {
          InputDestFromForegroundFocus = QHelper::GetInputDestFromForegroundFocus(v62);
          v26 = InputDestFromForegroundFocus[1];
          v61[0] = *InputDestFromForegroundFocus;
          v27 = InputDestFromForegroundFocus[2];
          v61[1] = v26;
          v28 = InputDestFromForegroundFocus[3];
          v61[2] = v27;
          v29 = InputDestFromForegroundFocus[4];
          v61[3] = v28;
          v30 = InputDestFromForegroundFocus[5];
          v61[4] = v29;
          v31 = InputDestFromForegroundFocus[6];
          v61[5] = v30;
          v61[6] = v31;
          CInputDest::CInputDest((CInputDest *)v71, (const struct tagINPUTDEST *)v61);
          v4 = 1;
          if ( !CInputDest::operator==(v69, (__int64)v71) )
          {
            v16 = 1;
          }
        }
      }
      if ( (v4 & 1) != 0 )
      {
        CInputDest::SetEmpty((CInputDest *)v71);
      }
      if ( v16 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v14 = 0;
        }
        if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v14,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            4u,
            6u,
            0x2Au,
            (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
        }
        goto LABEL_70;
      }
      MouseWheelForegroundThread = CMouseProcessor::GetMouseWheelForegroundThread();
      if ( MouseWheelForegroundThread
        && *((_QWORD *)v24 + 54) != *(_QWORD *)(anonymous_namespace_::ResolveApplicationFrameChildThread((__int64)MouseWheelForegroundThread)
                                              + 432)
        && !(unsigned int)APISetEditionGetMouseWheelRoutingMode()
        && CMouseProcessor::HittestWheelRoutingRequested(v33) )
      {
        v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v34,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            4u,
            6u,
            0x2Bu,
            (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
        }
        InputTraceLogging::Mouse::RerouteWheel();
        ShouldDeliverWheelEventToInputDest = 0;
      }
    }
  }
  WindowHandle = CInputDest::GetWindowHandle((CInputDest *)v69);
  v36 = *((_DWORD *)a2 + 6);
  v37 = *((_WORD *)a2 + 16);
  v38 = WindowHandle;
  v39 = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
  InputTraceLogging::Mouse::ProcessWheel(
    *(_QWORD *)(*((_QWORD *)a2 + 1) + 88LL),
    (const struct tagPOINT *)(*((_QWORD *)a2 + 1) + 52LL),
    v39,
    v37,
    v36,
    v38,
    ShouldDeliverWheelEventToInputDest);
  v40 = 2 * (unsigned __int8)CMouseProcessor::CMouseEvent::UsingInjectorUIPI(a2);
  LODWORD(v52) = v40;
  if ( ShouldDeliverWheelEventToInputDest )
  {
    if ( !anonymous_namespace_::InMouseRawInputMode((__int64)v69, 1, 1) )
    {
      v53 = v40;
      v41 = (unsigned __int64)*((unsigned __int16 *)a2 + 16) << 16;
      v54 = 0LL;
      v55 = 0;
      v52 = v56;
      v42 = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
      if ( (unsigned int)CMouseProcessor::ForwardInputToISM(
                           (__int64)this,
                           (__int64)v69,
                           a2,
                           (struct CMouseProcessor::InputDeliveryContext *)&v52,
                           &v51,
                           v50,
                           v42,
                           v41) == 1 )
      {
        CMouseProcessor::DeliverMouseWheelToInputDest(
          this,
          a2,
          (const struct CInputDest *)v69,
          (const struct CMouseProcessor::InputDeliveryContext *)&v52);
      }
    }
  }
  else
  {
    if ( !gpqForeground || anonymous_namespace_::InMouseRawInputMode(0LL, 1, 1) )
    {
LABEL_70:
      v18 = *(_QWORD *)(*((_QWORD *)a2 + 1) + 88LL);
      goto LABEL_71;
    }
    v43 = *((_QWORD *)a2 + 1);
    v51 = *(struct tagPOINT *)(v43 + 132);
    v44 = CMouseProcessor::CMouseEvent::UsingInjectorUIPI(a2);
    v45 = *(unsigned int *)(v43 + 40);
    v46 = *(_QWORD *)(v43 + 88);
    v47 = *(_DWORD *)(v43 + 80);
    v48 = *((unsigned __int16 *)a2 + 16) << 16;
    v49 = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
    ApiSetEditionPostMouseWheelToForeground(
      v49,
      v48,
      v56,
      v47,
      v46,
      v45,
      v52 | 0x20,
      (__int64 *)(v43 + 104),
      (__int64 *)((unsigned __int64)&v51 & -(__int64)(v44 != 0)));
  }
LABEL_72:
  CInputDest::SetEmpty((CInputDest *)v69);
  CMouseProcessor::EndStreamToken::~EndStreamToken(v57);
}
