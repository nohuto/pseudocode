/*
 * XREFs of ?_StopListening@CDUISizerElement@@AEAAXXZ @ 0x180005C48
 * Callers:
 *     ?OnNavigateAway@CDUISizerElement@@UEAAJXZ @ 0x180005510 (-OnNavigateAway@CDUISizerElement@@UEAAJXZ.c)
 *     ?OnDestroy@CDUISizerElement@@UEAAXXZ @ 0x180005C20 (-OnDestroy@CDUISizerElement@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDUISizerElement::_StopListening(DirectUI::Element **this)
{
  struct DirectUI::IElementListener *v2; // rdi
  DirectUI::Element *v3; // rcx

  if ( *((_DWORD *)this + 72) )
  {
    v2 = (struct DirectUI::IElementListener *)((unsigned __int64)(this + 29) & -(__int64)(this != 0LL));
    DirectUI::Element::RemoveListener(this[39], v2);
    v3 = this[40];
    if ( v3 )
      DirectUI::Element::RemoveListener(v3, v2);
    *((_DWORD *)this + 72) = 0;
  }
}
