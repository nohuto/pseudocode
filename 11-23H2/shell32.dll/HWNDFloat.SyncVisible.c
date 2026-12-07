/*
 * XREFs of ?SyncVisible@HWNDFloat@@IEAAXH@Z
 * Callers:
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     ?SyncRect@HWNDFloat@@IEAAXIHH@Z
 */

void __fastcall HWNDFloat::SyncVisible(HWND *this, int a2)
{
  unsigned __int8 Visible; // al
  __int64 v5; // rdx
  int v6; // edi

  if ( !DirectUI::Element::IsDestroyed((DirectUI::Element *)this) )
  {
    Visible = DirectUI::Element::GetVisible((__int64)this);
    v6 = Visible;
    if ( Visible )
    {
      if ( a2 )
      {
        HWNDFloat::SyncRect((HWNDFloat *)this, v5, 0, 0);
      }
    }
    ShowWindow(this[27], v6 != 0 ? 5 : 0);
  }
}
