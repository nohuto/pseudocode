/*
 * XREFs of ?OnDPIChanged@CPropertyControlBase@@UEAAJXZ
 * Callers:
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ
 *     ?OnDPIChanged@CPinPropertyControl@@EEAAJXZ
 * Callees:
 *     ?_OnBaseThemeChanged@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z
 */

__int64 __fastcall CPropertyControlBase::OnDPIChanged(HWND *this)
{
  HWND v2; // rcx

  CPropertyControlBase::_OnBaseThemeChanged((CPropertyControlBase *)(this - 9), this[4]);
  v2 = this[18];
  if ( v2 )
  {
    DeleteObject(v2);
    this[18] = 0LL;
  }
  return 0LL;
}
