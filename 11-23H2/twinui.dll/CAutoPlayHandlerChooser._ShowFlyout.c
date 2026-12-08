/*
 * XREFs of ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ
 * Callers:
 *     ?HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ
 *     ?ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z
 * Callees:
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 */

void __fastcall CAutoPlayHandlerChooser::_ShowFlyout(HWND *this)
{
  struct AutoPlayTile *SelectedTile; // rdi
  HWND v3; // rcx

  if ( (int)CAutoPlayHandlerChooser::_CreateFlyout((CAutoPlayHandlerChooser *)this) >= 0 )
  {
    SelectedTile = CAutoPlayHandlerChooser::_GetSelectedTile((CAutoPlayHandlerChooser *)this);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
      && WPP_GLOBAL_Control[1].Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control[1].Logger, 0xDu, (__int64)&WPP_26b0e15f6d0c3d491cd5fd1ed9cb4416_Traceguids);
    }
    (*(void (__fastcall **)(HWND))(*(_QWORD *)this[26] + 272LL))(this[26]);
    if ( SelectedTile )
    {
      (*(void (__fastcall **)(struct AutoPlayTile *))(*(_QWORD *)SelectedTile + 168LL))(SelectedTile);
    }
    v3 = this[20];
    if ( v3 )
    {
      DestroyWindow(v3);
      this[20] = 0LL;
    }
    *((_DWORD *)this + 33) = 1;
  }
}
