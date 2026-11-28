/*
 * XREFs of ?_StopListening@CDUISizerElement@@AEAAXXZ @ 0x1800398E8
 * Callers:
 *     ?OnNavigateAway@CDUISizerElement@@UEAAJXZ @ 0x180039860 (-OnNavigateAway@CDUISizerElement@@UEAAJXZ.c)
 *     ?OnDestroy@CDUISizerElement@@UEAAXXZ @ 0x1800398C0 (-OnDestroy@CDUISizerElement@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDUISizerElement::_StopListening(DirectUI::Element **this)
{
  struct DirectUI::IElementListener *v2; // rdi
  DirectUI::Element *v3; // rcx

  if ( *((_DWORD *)this + 72) )
  {
    v2 = (struct DirectUI::IElementListener *)(this + 29);
    DirectUI::Element::RemoveListener(this[39], (struct DirectUI::IElementListener *)(this + 29));
    v3 = this[40];
    if ( v3 )
      DirectUI::Element::RemoveListener(v3, v2);
    *((_DWORD *)this + 72) = 0;
  }
}
