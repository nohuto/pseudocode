/*
 * XREFs of ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z @ 0x1803D1500
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1803D2DA4 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     ?SetElementLayoutPosAndVisibility@@YAXQEAVElement@DirectUI@@I_N@Z @ 0x1803D1164 (-SetElementLayoutPosAndVisibility@@YAXQEAVElement@DirectUI@@I_N@Z.c)
 */

void __fastcall CCommandModuleInner::ToggleHelpButton(CCommandModuleInner *this, char a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax

  v4 = StrToID(L"HelpButton");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
    SetElementLayoutPosAndVisibility(Descendent, a2 != 0 ? -3 : 2, a2 != 1);
}
