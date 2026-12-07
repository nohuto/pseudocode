/*
 * XREFs of ?SyncFont@HWNDFloat@@IEAAXXZ
 * Callers:
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     ?EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ
 */

void __fastcall HWNDFloat::SyncFont(HWND *this)
{
  HFONT v2; // rax
  HWND v3; // rcx

  if ( !DirectUI::Element::IsDestroyed((DirectUI::Element *)this) )
  {
    v2 = HWNDFloat::EnsureFont((HWNDFloat *)this);
    v3 = this[26];
    if ( v3 )
    {
      SendMessageW(v3, 0x30u, (WPARAM)v2, 1LL);
    }
  }
}
