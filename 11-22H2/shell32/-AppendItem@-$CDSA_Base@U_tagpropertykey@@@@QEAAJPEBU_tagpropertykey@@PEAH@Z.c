/*
 * XREFs of ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QEAAJPEBU_tagpropertykey@@PEAH@Z @ 0x1801A8C40
 * Callers:
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x180377300 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x18039D0FC (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x180565C60 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 */

__int64 __fastcall CDSA_Base<_tagpropertykey>::AppendItem(HDSA *a1, const void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DSA_InsertItem(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v3;
}
