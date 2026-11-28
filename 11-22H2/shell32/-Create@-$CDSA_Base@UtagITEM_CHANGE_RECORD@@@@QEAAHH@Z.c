/*
 * XREFs of ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x18005ADE4
 * Callers:
 *     ?GetCount@CWindowPropStore@@UEAAJPEAK@Z @ 0x18005ACB0 (-GetCount@CWindowPropStore@@UEAAJPEAK@Z.c)
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x180377300 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x18039D0FC (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 *     ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z @ 0x1803C02A8 (-_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x180565C60 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_AddFilterRecord@CFilterTask@@AEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z @ 0x18057EF58 (-_AddFilterRecord@CFilterTask@@AEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z.c)
 *     ?_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z @ 0x18057EFD4 (-_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<tagITEM_CHANGE_RECORD>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(20, a2);
  *a1 = v3;
  return v3 != 0LL;
}
