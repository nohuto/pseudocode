/*
 * XREFs of ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x18001CAD8
 * Callers:
 *     ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18001C9E0 (-OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18016ACE0 (-OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803738A0 (-OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@CSplitButton@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1803D0B90 (-OnListenedPropertyChanged@CSplitButton@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValu.c)
 *     ?OnPropertyChanged@CSplitButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803D0C60 (-OnPropertyChanged@CSplitButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@ViewControl@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180430890 (-OnListenedPropertyChanged@ViewControl@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue.c)
 *     ?OnListenedPropertyChanging@ViewControl@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180430950 (-OnListenedPropertyChanging@ViewControl@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVVal.c)
 *     ?OnPropertyChanged@ViewControl@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180430A60 (-OnPropertyChanged@ViewControl@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanging@ViewControl@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180430C10 (-OnPropertyChanging@ViewControl@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180489580 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@CControlPanelCategoryModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18048BFB0 (-OnListenedPropertyChanged@CControlPanelCategoryModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUProp.c)
 *     ?OnListenedPropertyChanged@CAppControlHost@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18048D750 (-OnListenedPropertyChanged@CAppControlHost@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVV.c)
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180491980 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@CAppControlsModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18049C3A0 (-OnListenedPropertyChanged@CAppControlsModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@.c)
 *     ?OnPropertyChanged@CCIDLabel@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1804A2620 (-OnPropertyChanged@CCIDLabel@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1804EA020 (-OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180526060 (-OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPE.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall DirectUI::PropNotify::IsEqual(
        const struct DirectUI::PropertyInfo *a1,
        int a2,
        const struct DirectUI::PropertyInfo *(*a3)(void))
{
  return a1 == a3() && (*((_DWORD *)a1 + 2) & 3) == a2;
}
