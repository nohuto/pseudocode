/*
 * XREFs of ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800B575C
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180050254 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_IsSearchUrl@CTravelEntry@@KAHPEBG@Z @ 0x180053710 (-_IsSearchUrl@CTravelEntry@@KAHPEBG@Z.c)
 *     ?GetSubstitutedPath@@YAJPEBGPEAG_K@Z @ 0x1800B4624 (-GetSubstitutedPath@@YAJPEBGPEAG_K@Z.c)
 *     ?GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z @ 0x1800B571C (-GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B5814 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18019E55E (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x1801C1A70 (-IsRemovableDevice@CMtPtLocal@@UEAAHXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801C3180 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x1801D5122 (-_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z.c)
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x1801DADBA (-PathExpandEnvStringsWrap@@YAJPEAGK@Z.c)
 *     CheckWinIniForAssocs @ 0x1802A1820 (CheckWinIniForAssocs.c)
 *     ?_CopyExe@@YAJPEAG_KPEBG1@Z @ 0x1802B6D70 (-_CopyExe@@YAJPEAG_KPEBG1@Z.c)
 *     PathMakeUniqueNameEx @ 0x1802D4490 (PathMakeUniqueNameEx.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x1803484E0 (-_PumpForCache@@YAXPEBG@Z.c)
 *     ?GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z @ 0x18038C7A8 (-GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z.c)
 *     ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x1803910F8 (-_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV-$CDPA@U_SID@@V-$CTContainer_PolicyUnOwned@U_SID@.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18039183C (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 *     ?_AccountName2PictureName@@YAJPEBGPEAGK@Z @ 0x180392C2C (-_AccountName2PictureName@@YAJPEBGPEAGK@Z.c)
 *     ?PathResolveReparsePoints@@YAJPEBGPEAG_K@Z @ 0x18039BB28 (-PathResolveReparsePoints@@YAJPEBGPEAG_K@Z.c)
 *     ?_MakeUniqueNameFormat@@YAJPEBGPEAGH@Z @ 0x1803AE604 (-_MakeUniqueNameFormat@@YAJPEBGPEAGH@Z.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x1803EE6E8 (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x18042AE98 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetNextPossibleFullPath@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKPEAH@Z @ 0x18042E638 (-_GetNextPossibleFullPath@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKPEAH@Z.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x18042E718 (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x1804A0D90 (-_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x1804A3A04 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?_NextProp@CPropertyUI@@AEAAJPEBGPEAKPEAGI@Z @ 0x1804C3EE0 (-_NextProp@CPropertyUI@@AEAAJPEBGPEAKPEAGI@Z.c)
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1804FBD30 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x18051D458 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z @ 0x18053CC54 (-_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z.c)
 *     ?EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x18054AB10 (-EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z.c)
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x180550688 (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 *     ?_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z @ 0x180585864 (-_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z.c)
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z @ 0x1805AD380 (-UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x1805AFD0C (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1805AFF04 (-_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetIconLocationW@CCtrlExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1805B6930 (-_GetIconLocationW@CCtrlExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x18063D58C (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180643FF4 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z @ 0x18064ED10 (-_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z.c)
 *     SHParseUserName @ 0x18068AA28 (SHParseUserName.c)
 * Callees:
 *     StringCopyWorkerW @ 0x1800B5798 (StringCopyWorkerW.c)
 */

HRESULT __fastcall StringCchCopyNW(unsigned __int16 *a1, size_t a2, const unsigned __int16 *a3, size_t cchToCopy)
{
  HRESULT result; // eax

  if ( a2 - 1 <= 0x7FFFFFFE )
  {
    if ( cchToCopy <= 0x7FFFFFFE )
      return StringCopyWorkerW(a1, a2, 0LL, a3, cchToCopy);
    result = -2147024809;
LABEL_8:
    *a1 = 0;
    return result;
  }
  result = -2147024809;
  if ( a2 )
    goto LABEL_8;
  return result;
}
