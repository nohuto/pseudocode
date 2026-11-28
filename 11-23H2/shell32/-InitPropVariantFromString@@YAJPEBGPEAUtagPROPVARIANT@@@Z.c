/*
 * XREFs of ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18000A72C
 * Callers:
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18000A504 (-_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x18000A640 (-_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18000ADF4 (-_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     SetWindowRelaunchProperties @ 0x18000C080 (SetWindowRelaunchProperties.c)
 *     ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1801CFFB0 (-_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_CreateUnresolvedConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEBG122PEAPEAUICondition@@@Z @ 0x180257288 (-_CreateUnresolvedConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEBG122PEAPE.c)
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x18028E37C (-_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ.c)
 *     ?_GetPropvarForExclusion@CScopeDialog@@AEAAJPEAUIShellItem@@0PEAUtagPROPVARIANT@@@Z @ 0x18028F4E8 (-_GetPropvarForExclusion@CScopeDialog@@AEAAJPEAUIShellItem@@0PEAUtagPROPVARIANT@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18029A258 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x18029AF4C (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 *     ?_AddConditionAttribute@@YAJPEAUICondition@@PEBG@Z @ 0x18029D52C (-_AddConditionAttribute@@YAJPEAUICondition@@PEBG@Z.c)
 *     InitPropVariantFromStringEx @ 0x1802A35F4 (InitPropVariantFromStringEx.c)
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18031AC08 (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?v_InitViewPropertiesForItem@CManageLibraryDialog@@MEAAJPEAUIShellItem@@@Z @ 0x180538080 (-v_InitViewPropertiesForItem@CManageLibraryDialog@@MEAAJPEAUIShellItem@@@Z.c)
 *     _lambda_db92c3d5c579548959ab7e0fae399825_::operator() @ 0x1805D51E0 (_lambda_db92c3d5c579548959ab7e0fae399825_--operator().c)
 *     ?v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z @ 0x18062CF90 (-v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z.c)
 *     ?v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x18062D170 (-v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 */

__int64 __fastcall InitPropVariantFromString(const unsigned __int16 *Src, struct tagPROPVARIANT *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rax
  SIZE_T v6; // rbp
  void *v7; // rax

  v2 = 0;
  if ( !Src )
  {
    v2 = -2147024809;
LABEL_11:
    *(_OWORD *)&a2->vt = 0LL;
    a2->bstrblobVal.pData = 0LL;
    return v2;
  }
  v5 = -1LL;
  do
    ++v5;
  while ( Src[v5] );
  v6 = 2 * v5 + 2;
  v7 = CoTaskMemAlloc(v6);
  a2->hVal.QuadPart = (LONGLONG)v7;
  if ( !v7 )
  {
    v2 = -2147024882;
    goto LABEL_11;
  }
  if ( v6 )
    memcpy_0(v7, Src, v6);
  a2->vt = 31;
  return v2;
}
