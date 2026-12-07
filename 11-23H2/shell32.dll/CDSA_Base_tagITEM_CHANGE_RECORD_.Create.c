/*
 * XREFs of ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z
 * Callers:
 *     ?_AddFilterRecord@CFilterTask@@AEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z
 *     ?_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ
 *     ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z
 *     ?GetCount@CWindowPropStore@@UEAAJPEAK@Z
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z
 * Callees:
 *     DSA_Create
 */

_BOOL8 __fastcall CDSA_Base<tagITEM_CHANGE_RECORD>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(20, a2);
  *a1 = v3;
  return v3 != 0LL;
}
