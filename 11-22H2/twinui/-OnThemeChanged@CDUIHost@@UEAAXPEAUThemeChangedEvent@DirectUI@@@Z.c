/*
 * XREFs of ?OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x1803EE8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ @ 0x1803EEB48 (-ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ.c)
 */

void __fastcall CDUIHost::OnThemeChanged(CHardwareButtonFlyout **this, struct DirectUI::ThemeChangedEvent *a2)
{
  CHardwareButtonFlyout *v3; // rcx

  DirectUI::HWNDElement::OnThemeChanged((DirectUI::HWNDElement *)this, a2);
  v3 = this[53];
  if ( v3 )
    CHardwareButtonFlyout::ReloadStyleSheet(v3);
}
