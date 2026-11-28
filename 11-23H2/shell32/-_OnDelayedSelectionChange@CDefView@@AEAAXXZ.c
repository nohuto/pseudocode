/*
 * XREFs of ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x18006785C
 * Callers:
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x180067798 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180371820 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x180373630 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18037F5F0 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18037F7D4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800A94A0 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A96C0 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 */

void __fastcall CDefView::_OnDelayedSelectionChange(HWND *this)
{
  if ( ((_DWORD)this[108] & 0x10000) != 0 )
  {
    KillTimer(this[87], 2uLL);
    if ( ((_BYTE)this[119] & 2) != 0 )
      CDefView::_FireEvent((CDefView *)this, 200, 0LL);
    if ( ((_BYTE)this[119] & 1) != 0 )
      CDefView::_FireEvent((CDefView *)this, 208, 0LL);
    *((_DWORD *)this + 216) &= ~0x10000u;
    if ( ((_BYTE)this[119] & 2) != 0 )
      TrackOperation(this, L"SelectionChanged", 1LL, 1LL);
  }
}
