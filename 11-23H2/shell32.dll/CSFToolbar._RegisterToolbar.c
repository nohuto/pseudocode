/*
 * XREFs of ?_RegisterToolbar@CSFToolbar@@IEAAXXZ
 * Callers:
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?ShowDW@CISFBand@@UEAAJH@Z
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z
 * Callees:
 *     ?_RegisterChangeNotify@CSFToolbar@@IEAAXXZ
 *     ?Init@CDelegateDropTarget@@QEAAJXZ
 */

void __fastcall CSFToolbar::_RegisterToolbar(CSFToolbar *this)
{
  if ( *((_QWORD *)this + 30) && (*((_DWORD *)this + 92) & 0x40000) != 0 )
  {
    CSFToolbar::_RegisterChangeNotify(this);
  }
  CDelegateDropTarget::Init((CSFToolbar *)((char *)this + 16));
}
