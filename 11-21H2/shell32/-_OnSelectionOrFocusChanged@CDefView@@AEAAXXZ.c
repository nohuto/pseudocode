/*
 * XREFs of ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x180034234
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x1800342F0 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180061D14 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180061D44 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ @ 0x1802383D4 (-_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ.c)
 */

void __fastcall CDefView::_OnSelectionOrFocusChanged(CDefView *this)
{
  int v2; // ecx
  int v3; // eax
  UINT v4; // edi
  ULONGLONG TickCount64; // rsi

  *((_DWORD *)this + 202) &= ~0x2000u;
  if ( (*((_BYTE *)this + 892) & 2) != 0 )
  {
    CDefView::_ClearDelayedViewInsertedItems(this);
    SafeRelease<IShellItemArray>((char *)this + 1064);
    SafeRelease<IShellItemArray>((char *)this + 1072);
  }
  if ( *((_QWORD *)this + 123) )
  {
    v2 = *((_DWORD *)this + 202);
    v3 = *((_DWORD *)this + 223);
    if ( (v2 & 0x10000) != 0 )
    {
      *((_DWORD *)this + 224) |= v3;
      v3 = *((_DWORD *)this + 224);
    }
    else
    {
      *((_DWORD *)this + 224) = v3;
      *((_DWORD *)this + 202) = v2 | 0x10000;
    }
    if ( (v3 & 2) != 0 )
      TrackOperation(this, L"SelectionChanged", 1LL, 0LL);
    v4 = GetDoubleClickTime() >> 1;
    TickCount64 = GetTickCount64();
    if ( TickCount64 - *((_QWORD *)this + 126) <= v4 )
      SetTimer(*((HWND *)this + 80), 2uLL, v4, 0LL);
    else
      CDefView::_OnDelayedSelectionChange(this);
    *((_QWORD *)this + 126) = TickCount64;
  }
}
