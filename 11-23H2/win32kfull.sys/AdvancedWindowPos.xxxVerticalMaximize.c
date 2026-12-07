/*
 * XREFs of ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxApplyArrangeAction@@YAXPEAUtagWND@@W4_WARR_STATES@@W4_WARR_ACTIONS@@@Z
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::xxxNormalizeRect
 *     _MonitorFromRect
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 */

void __fastcall AdvancedWindowPos::xxxVerticalMaximize(struct tagRECT *retstr, struct tagWND *a2)
{
  __int64 v2; // rax
  int v4; // r9d
  __int64 v5; // r14
  char v6; // bl
  char v7; // bl
  CMonitorTopology *v8; // rsi
  CMonitorTopology::MonitorData *v9; // rax
  RECT v10; // xmm0
  __int64 v11; // rax
  int v12; // r9d
  _BYTE v13[16]; // [rsp+60h] [rbp-19h] BYREF
  struct tagRECT v14; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v15[16]; // [rsp+80h] [rbp+7h] BYREF
  struct tagRECT v16; // [rsp+90h] [rbp+17h] BYREF
  RECT rcSrc1; // [rsp+A0h] [rbp+27h] BYREF

  v2 = *(_QWORD *)&retstr[2].right;
  rcSrc1 = *(RECT *)(v2 + 88);
  v5 = MonitorFromRect(&rcSrc1, 0, *(_DWORD *)(v2 + 288));
  if ( v5 )
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v13);
    v7 = 1;
    _InterlockedAdd((volatile signed __int32 *)qword_1C0364368, 1u);
    v8 = qword_1C0364368;
    v14 = rcSrc1;
    v9 = CMonitorTopology::MonitorDataFromRect(qword_1C0364368, (const struct tagWND *)retstr, &v14);
    rcSrc1 = *(RECT *)anonymous_namespace_::xxxNormalizeRect((struct tagWND *)v15, retstr, &rcSrc1.left, v5, v9, 20);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8, 0xFFFFFFFF) == 1 )
    {
      Win32FreePool(v8);
    }
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v13);
    v10 = *WindowMargins::ReduceRect(&v16, retstr, (const struct tagWND *)&rcSrc1, 0LL);
    v11 = *(_QWORD *)&retstr[2].right;
    rcSrc1 = v10;
    LogicalToPhysicalDPIRect((__int64)&rcSrc1, (__int64)&rcSrc1, *(unsigned int *)(v11 + 288), 0LL);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v7 = 0;
    }
    if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dddd(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v12,
        4u,
        4u,
        0x30u,
        (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
        rcSrc1.left,
        rcSrc1.top,
        rcSrc1.right,
        rcSrc1.bottom);
    }
    WindowArrangement::xxxSetSnapArrangementPos((__int64)retstr, (__int64)&rcSrc1, 0, 0);
  }
  else
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dddd(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v4,
        3u,
        4u,
        0x2Fu,
        (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
        rcSrc1.left,
        rcSrc1.top,
        rcSrc1.right,
        rcSrc1.bottom);
    }
  }
}
