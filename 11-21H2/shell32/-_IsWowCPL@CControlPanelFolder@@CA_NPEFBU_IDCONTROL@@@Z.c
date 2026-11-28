/*
 * XREFs of ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x18042C630
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180429900 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 *     ?GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180429D20 (-GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z @ 0x18042A0D4 (-GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18042A5B0 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 * Callees:
 *     ?_IsUnicodeCPLWorker@CControlPanelFolder@@CAPEFBU_IDCONTROLW@@PEFBU_IDCONTROL@@@Z @ 0x18042C4A8 (-_IsUnicodeCPLWorker@CControlPanelFolder@@CAPEFBU_IDCONTROLW@@PEFBU_IDCONTROL@@@Z.c)
 */

char __fastcall CControlPanelFolder::_IsWowCPL(const struct _IDCONTROL *a1)
{
  const struct _IDCONTROLW *v1; // rax
  char v2; // dl

  v1 = CControlPanelFolder::_IsUnicodeCPLWorker(a1);
  if ( v1 )
    return *((_BYTE *)v1 + 16) & 1;
  return v2;
}
