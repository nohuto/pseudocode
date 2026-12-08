/*
 * XREFs of ?WLGeneric_HandleSecureLuaBeforeShell_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     WPP_SF_
 *     WPP_SF_D
 */

void __fastcall WLGeneric_HandleSecureLuaBeforeShell_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  _RPC_ASYNC_STATE *v3; // rsi
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  HWND WindowW; // rbx
  RPC_STATUS v6; // eax

  v1 = *((_QWORD *)a1 + 1);
  v3 = (_RPC_ASYNC_STATE *)*((_QWORD *)a1 + 5);
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x35u, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)a1 + 16) == 18 )
  {
    if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 1) != 0 && v4->Level >= 4u )
    {
      WPP_SF_(v4->Logger, 0x36u, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
    }
    WlAccessibilitySwitchDesktop(v1, 2u, 0, 0);
    EnumWindows((WNDENUMPROC)ShowLogonUIWindowEnumWindowsCallbackProc, 1LL);
  }
  else
  {
    if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 1) != 0 && v4->Level >= 4u )
    {
      WPP_SF_(v4->Logger, 0x37u, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
    }
    EnumWindows((WNDENUMPROC)ShowLogonUIWindowEnumWindowsCallbackProc, 0LL);
    WindowW = FindWindowW(0LL, L"$$$Secure UAP Background Window");
    if ( WindowW )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x38u, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
      }
      ShowWindow(WindowW, 5);
    }
    WlAccessibilitySwitchDesktop(v1, 0, 0, 0);
    v6 = RpcAsyncCompleteCall(v3, 0LL);
    if ( v6
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_D(WPP_GLOBAL_Control->Logger, 0x39u, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids, v6);
    }
  }
}
