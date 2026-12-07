/*
 * XREFs of ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ
 * Callers:
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 */

void __fastcall CDefView::_OnDelayedSelectionChange(HWND *this)
{
  if ( ((_DWORD)this[108] & 0x10000) != 0 )
  {
    KillTimer(this[87], 2uLL);
    if ( ((_BYTE)this[119] & 2) != 0 )
    {
      CDefView::_FireEvent((CDefView *)this, 200, 0LL);
    }
    if ( ((_BYTE)this[119] & 1) != 0 )
    {
      CDefView::_FireEvent((CDefView *)this, 208, 0LL);
    }
    *((_DWORD *)this + 216) &= ~0x10000u;
    if ( ((_BYTE)this[119] & 2) != 0 )
    {
      TrackOperation((IUnknown *)this, (__int64)L"SelectionChanged", 1u, 1u);
    }
  }
}
