/*
 * XREFs of ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 * Callers:
 *     ?ComputeAndDeliverMouseMove@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 * Callees:
 *     ??1EndStreamToken@CMouseProcessor@@QEAA@XZ
 *     ?AnalyzeNewMousePosition@CMouseProcessor@@AEBA?AW4MoveNewPosResult@1@AEBVCMouseEvent@1@@Z
 *     ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 *     ?DropMove@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 *     ?GetDpiAwarenessContext@CInputDest@@QEBAKXZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?InformUMObservers@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@AEBUtagPOINT@@1@Z
 *     ?LogicalCursorPosFromDpiAwarenessContext@CMouseProcessor@@QEAA?AUtagPOINT@@K@Z
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 *     ?PostRawMouse@CMouseRawInput@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@W4RawInputPrerequisite@@@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?UsingInjectorUIPI@CMouseEvent@CMouseProcessor@@QEBA_NXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     _anonymous_namespace_::InMouseRawInputMode
 *     _anonymous_namespace_::ValidateUIPI
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PhysicalToLogicalDPIPoint
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::ProcessMouseMove(CMouseProcessor *this, const struct CMouseProcessor::CMoveEvent *a2)
{
  char v4; // bl
  char v5; // dl
  __int64 v6; // r10
  char v7; // r15
  bool v8; // zf
  int v9; // r14d
  __int64 v10; // r10
  int v11; // r14d
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 PtiFromInputDest; // rax
  signed int v16; // r14d
  POINT *v17; // r9
  unsigned int DpiAwarenessContext; // eax
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  char v20; // r8
  USHORT v21; // ax
  POINT v22; // [rsp+40h] [rbp-C0h] BYREF
  POINT v23; // [rsp+48h] [rbp-B8h] BYREF
  POINT v24; // [rsp+50h] [rbp-B0h] BYREF
  LONG x; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  CMouseProcessor *v27[2]; // [rsp+70h] [rbp-90h] BYREF
  char v28; // [rsp+80h] [rbp-80h]
  int v29; // [rsp+84h] [rbp-7Ch]
  __int64 v30; // [rsp+88h] [rbp-78h] BYREF
  HWND WindowHandle; // [rsp+90h] [rbp-70h] BYREF
  struct tagPOINT v32; // [rsp+98h] [rbp-68h] BYREF
  POINT v33; // [rsp+A0h] [rbp-60h]
  int v34; // [rsp+A8h] [rbp-58h]
  int v35; // [rsp+ACh] [rbp-54h]
  _DWORD v36[32]; // [rsp+B0h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v37; // [rsp+130h] [rbp+30h] BYREF
  POINT *v38; // [rsp+150h] [rbp+50h]
  __int64 v39; // [rsp+158h] [rbp+58h]
  POINT *v40; // [rsp+160h] [rbp+60h]
  __int64 v41; // [rsp+168h] [rbp+68h]
  LONG *p_x; // [rsp+170h] [rbp+70h]
  __int64 v43; // [rsp+178h] [rbp+78h]
  HWND *p_WindowHandle; // [rsp+180h] [rbp+80h]
  __int64 v45; // [rsp+188h] [rbp+88h]

  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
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
      0x2Du,
      (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
  }
  v6 = *((_QWORD *)a2 + 1);
  v7 = 0;
  v27[0] = this;
  v27[1] = a2;
  v28 = 0;
  v8 = (*(_DWORD *)(v6 + 112) & 0x800) == 0;
  v29 = 0;
  if ( !v8 )
  {
    *((_QWORD *)this + 432) = 0LL;
LABEL_9:
    if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 112LL) & 0x800) == 0 && anonymous_namespace_::InMouseRawInputMode(0LL, 1, 1) )
    {
      PtiFromInputDest = anonymous_namespace_::GetPtiFromInputDest(0LL, 1);
      if ( PtiFromInputDest )
      {
        v16 = *(_DWORD *)(PtiFromInputDest + 340);
        v23 = 0LL;
        if ( v16 < 0 )
        {
          v16 = *(_DWORD *)(*(_QWORD *)(PtiFromInputDest + 432) + 280LL);
        }
        PhysicalToLogicalDPIPoint(&v23, (_QWORD *)gpsi + 620, v16, 0LL);
        v24 = v23;
        *(POINT *)((char *)this + 60) = v23;
        *((_DWORD *)this + 17) = v16;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v4 = 0;
      }
      if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v4,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          3u,
          6u,
          0x2Fu,
          (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
      }
      v13 = *((_QWORD *)a2 + 1);
LABEL_52:
      InputTraceLogging::Mouse::DropMove(*(_QWORD *)(v13 + 88));
      goto LABEL_19;
    }
    v22 = (POINT)*((_QWORD *)gpsi + 620);
    v30 = *((_QWORD *)gpsi + 619);
    CMouseProcessor::MouseHitTest(
      (__int64)this,
      (__int64)v36,
      (__int64 *)&v22,
      (__int64)&v30,
      a2,
      _InterlockedCompareExchange((volatile signed __int32 *)this + 924, 1, 1) != 0,
      0LL);
    v29 = v36[1];
    v28 = 1;
    if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 64LL) )
    {
      WindowHandle = CInputDest::GetWindowHandle((CInputDest *)v36);
      x = v17[7].x;
      v23.x = v17[6].y;
      v24 = v17[11];
      p_WindowHandle = &WindowHandle;
      p_x = &x;
      v40 = &v23;
      v38 = &v24;
      v45 = 8LL;
      v43 = 4LL;
      v41 = 4LL;
      v39 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C027F830,
        (unsigned __int8 *)dword_1C025633C,
        0LL,
        0LL,
        6u,
        &v37);
    }
    if ( !v36[0] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v4 = 0;
      }
      if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v4,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          6u,
          0x30u,
          (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
      }
      goto LABEL_89;
    }
    if ( v7 )
    {
      DpiAwarenessContext = CInputDest::GetDpiAwarenessContext((CInputDest *)v36);
      CMouseProcessor::LogicalCursorPosFromDpiAwarenessContext(this, &v26, DpiAwarenessContext);
      if ( v26 == v22 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v4 = 0;
        }
        if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v4,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            4u,
            6u,
            0x31u,
            (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
        }
        goto LABEL_89;
      }
    }
    v24 = v22;
    v9 = CInputDest::GetDpiAwarenessContext((CInputDest *)v36);
    *(POINT *)((char *)this + 60) = v24;
    *((_DWORD *)this + 17) = v9;
    if ( *((_QWORD *)a2 + 1) == -104LL
      || ((*(_DWORD *)(*((_QWORD *)a2 + 1) + 104LL) - 4) & 0xFFFFFFFB) != 0
      || anonymous_namespace_::ValidateUIPI(*(_QWORD *)(*((_QWORD *)gptiCurrent + 54) + 896LL), v36) )
    {
      if ( !CMouseProcessor::CMouseEvent::UsingInjectorUIPI(a2)
        || anonymous_namespace_::ValidateUIPI(*(_QWORD *)(*((_QWORD *)a2 + 1) + 132LL), v36) )
      {
        v32 = v22;
        v35 = 0;
        v33 = v24;
        v34 = v9;
        if ( (unsigned int)CMouseProcessor::ForwardInputToISM(
                             (__int64)this,
                             (__int64)v36,
                             a2,
                             (struct CMouseProcessor::InputDeliveryContext *)&v32,
                             &v22,
                             0,
                             512,
                             0LL) == 1 )
        {
          CMouseProcessor::DeliverMouseMoveToInputDest(this, a2, (const struct CInputDest *)v36, &v32, 0LL);
        }
        goto LABEL_18;
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v4 = 0;
      }
      v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v4 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_89:
        InputTraceLogging::Mouse::DropMove(*(_QWORD *)(*((_QWORD *)a2 + 1) + 88LL));
LABEL_18:
        CInputDest::SetEmpty((CInputDest *)v36);
        goto LABEL_19;
      }
      v21 = 51;
    }
    else
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v4 = 0;
      }
      v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v4 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_89;
      }
      v21 = 50;
    }
    WPP_RECORDER_AND_TRACE_SF_(
      v19->Logger,
      v4,
      v20,
      gBaseLog,
      3u,
      6u,
      v21,
      (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
    goto LABEL_89;
  }
  v11 = CMouseProcessor::AnalyzeNewMousePosition(this, (__int64)a2);
  if ( v11 == 1 )
  {
    v7 = 1;
    *((_QWORD *)gpsi + 619) = *(_QWORD *)(v10 + 60);
  }
  else if ( v11 == 2 )
  {
    *((_QWORD *)gpsi + 620) = *(_QWORD *)(v10 + 52);
    *((_QWORD *)gpsi + 619) = *(_QWORD *)(*((_QWORD *)a2 + 1) + 60LL);
  }
  CMouseProcessor::CMouseRawInput::PostRawMouse((__int64)this + 3464, 0LL, 0);
  v12 = *((_QWORD *)a2 + 1);
  if ( (*(_DWORD *)(v12 + 112) & 0x4000) != 0 )
  {
    CMouseProcessor::InformUMObservers(
      this,
      a2,
      (const struct tagPOINT *)(v12 + 52),
      (const struct tagPOINT *)(v12 + 68));
  }
  if ( v11 )
  {
    *((_QWORD *)this + 432) = *(unsigned int *)(*((_QWORD *)a2 + 1) + 40LL);
    v14 = *((_QWORD *)a2 + 1);
    *((_QWORD *)this + 430) = *(_QWORD *)(v14 + 52);
    *((_QWORD *)this + 431) = *(_QWORD *)(v14 + 60);
    goto LABEL_9;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v4 = 0;
  }
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      3u,
      6u,
      0x2Eu,
      (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
  }
  v13 = *((_QWORD *)a2 + 1);
  if ( (*(_DWORD *)(v13 + 112) & 0x2000) == 0 )
  {
    goto LABEL_52;
  }
LABEL_19:
  CMouseProcessor::EndStreamToken::~EndStreamToken(v27);
}
