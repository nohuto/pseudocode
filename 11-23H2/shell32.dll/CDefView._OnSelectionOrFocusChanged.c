/*
 * XREFs of ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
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
    SafeRelease<IShellItemArray>((__int64 *)this + 141);
    SafeRelease<IShellItemArray>((__int64 *)this + 142);
  }
  if ( *((_QWORD *)this + 130) )
  {
    v2 = *((_DWORD *)this + 216);
    v3 = *((_DWORD *)this + 237);
    if ( (v2 & 0x10000) != 0 )
    {
      v3 |= *((_DWORD *)this + 238);
    }
    else
    {
      *((_DWORD *)this + 216) = v2 | 0x10000;
    }
    *((_DWORD *)this + 238) = v3;
    if ( (v3 & 2) != 0 )
    {
      TrackOperation((IUnknown *)this, (__int64)L"SelectionChanged", 1u, 0);
    }
    v4 = GetDoubleClickTime() >> 1;
    TickCount64 = GetTickCount64();
    if ( TickCount64 - *((_QWORD *)this + 133) <= v4 )
    {
      SetTimer(*((HWND *)this + 87), 2uLL, v4, 0LL);
    }
    else
    {
      CDefView::_OnDelayedSelectionChange((HWND *)this);
    }
    *((_QWORD *)this + 133) = TickCount64;
  }
}
