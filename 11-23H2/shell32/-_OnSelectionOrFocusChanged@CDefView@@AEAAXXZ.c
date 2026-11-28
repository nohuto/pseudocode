/*
 * XREFs of ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x180067798
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x18006785C (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A9398 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A96C0 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ @ 0x1801B3480 (-_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ.c)
 */

void __fastcall CDefView::_OnSelectionOrFocusChanged(CDefView *this)
{
  int v2; // ecx
  int v3; // eax
  UINT v4; // edi
  ULONGLONG TickCount64; // rsi

  *((_DWORD *)this + 216) &= ~0x2000u;
  if ( (*((_BYTE *)this + 948) & 2) != 0 )
  {
    CDefView::_ClearDelayedViewInsertedItems(this);
    SafeRelease<IShellItemArray>((char *)this + 1128);
    SafeRelease<IShellItemArray>((char *)this + 1136);
  }
  if ( *((_QWORD *)this + 130) )
  {
    v2 = *((_DWORD *)this + 216);
    v3 = *((_DWORD *)this + 237);
    if ( (v2 & 0x10000) != 0 )
      v3 |= *((_DWORD *)this + 238);
    else
      *((_DWORD *)this + 216) = v2 | 0x10000;
    *((_DWORD *)this + 238) = v3;
    if ( (v3 & 2) != 0 )
      TrackOperation(this, L"SelectionChanged", 1LL, 0LL);
    v4 = GetDoubleClickTime() >> 1;
    TickCount64 = GetTickCount64();
    if ( TickCount64 - *((_QWORD *)this + 133) <= v4 )
      SetTimer(*((HWND *)this + 87), 2uLL, v4, 0LL);
    else
      CDefView::_OnDelayedSelectionChange(this);
    *((_QWORD *)this + 133) = TickCount64;
  }
}
