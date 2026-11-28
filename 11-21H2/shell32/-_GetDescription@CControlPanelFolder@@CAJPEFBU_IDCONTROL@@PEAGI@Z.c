/*
 * XREFs of ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x18042B65C
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180429900 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18042A5B0 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 * Callees:
 *     ?_IsUnicodeCPLWorker@CControlPanelFolder@@CAPEFBU_IDCONTROLW@@PEFBU_IDCONTROL@@@Z @ 0x18042C4A8 (-_IsUnicodeCPLWorker@CControlPanelFolder@@CAPEFBU_IDCONTROLW@@PEFBU_IDCONTROL@@@Z.c)
 */

__int64 __fastcall CControlPanelFolder::_GetDescription(const struct _IDCONTROL *a1, unsigned __int16 *a2)
{
  const struct _IDCONTROLW *v2; // rax
  __int64 v3; // rcx
  WCHAR *v4; // r9

  *a2 = 0;
  v2 = CControlPanelFolder::_IsUnicodeCPLWorker(a1);
  if ( v2 )
    ualstrcpynW(v4, (char *)v2 + 2 * *((unsigned __int16 *)v2 + 11) + 24, 512LL);
  else
    SHAnsiToUnicode((PCSTR)(*(unsigned __int16 *)(v3 + 10) + v3 + 12), v4, 512);
  return 0LL;
}
