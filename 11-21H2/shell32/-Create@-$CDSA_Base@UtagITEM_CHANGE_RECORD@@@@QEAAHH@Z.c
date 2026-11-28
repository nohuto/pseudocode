/*
 * XREFs of ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x1800249C4
 * Callers:
 *     ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z @ 0x180024988 (-_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z.c)
 *     ?GetCount@CWindowPropStore@@UEAAJPEAK@Z @ 0x180166F70 (-GetCount@CWindowPropStore@@UEAAJPEAK@Z.c)
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x180234550 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x1803264FC (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x1804B0DC4 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_AddFilterRecord@CFilterTask@@AEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z @ 0x1804E4454 (-_AddFilterRecord@CFilterTask@@AEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z.c)
 *     ?_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z @ 0x1804E44DC (-_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<tagITEM_CHANGE_RECORD>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(20, a2);
  *a1 = v3;
  return v3 != 0LL;
}
