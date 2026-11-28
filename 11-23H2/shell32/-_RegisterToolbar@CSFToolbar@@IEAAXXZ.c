/*
 * XREFs of ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x1806749A4
 * Callers:
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180664340 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?ShowDW@CISFBand@@UEAAJH@Z @ 0x1806660B0 (-ShowDW@CISFBand@@UEAAJH@Z.c)
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18067DFC0 (-CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z @ 0x180684330 (-v_Show@CMenuSFToolbar@@UEAAXHH@Z.c)
 * Callees:
 *     ?_RegisterChangeNotify@CSFToolbar@@IEAAXXZ @ 0x180674958 (-_RegisterChangeNotify@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CSFToolbar::_RegisterToolbar(CSFToolbar *this)
{
  if ( *((_QWORD *)this + 30) && (*((_DWORD *)this + 92) & 0x40000) != 0 )
    CSFToolbar::_RegisterChangeNotify(this);
  CDelegateDropTarget::Init((CSFToolbar *)((char *)this + 16));
}
