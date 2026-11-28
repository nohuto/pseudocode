/*
 * XREFs of ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x180489F38
 * Callers:
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x180488F00 (-OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180489580 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?SyncRect@HWNDFloat@@IEAAXIHH@Z @ 0x180489AD8 (-SyncRect@HWNDFloat@@IEAAXIHH@Z.c)
 */

void __fastcall HWNDFloat::SyncVisible(HWND *this, int a2)
{
  bool Visible; // al
  __int64 v5; // rdx
  BOOL v6; // edi

  if ( !DirectUI::Element::IsDestroyed((DirectUI::Element *)this) )
  {
    Visible = DirectUI::Element::GetVisible((DirectUI::Element *)this);
    v6 = Visible;
    if ( Visible )
    {
      if ( a2 )
        HWNDFloat::SyncRect((HWNDFloat *)this, v5, 0, 0);
    }
    ShowWindow(this[27], v6 ? 5 : 0);
  }
}
