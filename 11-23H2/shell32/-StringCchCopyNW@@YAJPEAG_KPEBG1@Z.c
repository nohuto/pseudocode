/*
 * XREFs of ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180088BCC
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x18004FC64 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_IsSearchUrl@CTravelEntry@@KAHPEBG@Z @ 0x180052AF0 (-_IsSearchUrl@CTravelEntry@@KAHPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180088970 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z @ 0x180088B8C (-GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z.c)
 *     ?GetSubstitutedPath@@YAJPEBGPEAG_K@Z @ 0x1800890E0 (-GetSubstitutedPath@@YAJPEBGPEAG_K@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18019E9CE (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x1801C1EE0 (-IsRemovableDevice@CMtPtLocal@@UEAAHXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801C35F0 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x1801D5592 (-_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z.c)
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x1801DB22A (-PathExpandEnvStringsWrap@@YAJPEAGK@Z.c)
 *     CheckWinIniForAssocs @ 0x1802A17D0 (CheckWinIniForAssocs.c)
 *     ?_CopyExe@@YAJPEAG_KPEBG1@Z @ 0x1802B6BD0 (-_CopyExe@@YAJPEAG_KPEBG1@Z.c)
 *     PathMakeUniqueNameEx @ 0x1802D42F0 (PathMakeUniqueNameEx.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x180347CF0 (-_PumpForCache@@YAXPEBG@Z.c)
 *     ?GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z @ 0x18038BF88 (-GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z.c)
 *     ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x1803908D8 (-_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV-$CDPA@U_SID@@V-$CTContainer_PolicyUnOwned@U_SID@.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18039101C (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 *     ?_AccountName2PictureName@@YAJPEBGPEAGK@Z @ 0x18039240C (-_AccountName2PictureName@@YAJPEBGPEAGK@Z.c)
 *     ?PathResolveReparsePoints@@YAJPEBGPEAG_K@Z @ 0x18039B308 (-PathResolveReparsePoints@@YAJPEBGPEAG_K@Z.c)
 *     ?_MakeUniqueNameFormat@@YAJPEBGPEAGH@Z @ 0x1803ADDE4 (-_MakeUniqueNameFormat@@YAJPEBGPEAGH@Z.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x1803EDEC8 (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x18042A678 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetNextPossibleFullPath@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKPEAH@Z @ 0x18042DE18 (-_GetNextPossibleFullPath@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKPEAH@Z.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x18042DEF8 (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x1804A04A0 (-_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x1804A3114 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?_NextProp@CPropertyUI@@AEAAJPEBGPEAKPEAGI@Z @ 0x1804C3850 (-_NextProp@CPropertyUI@@AEAAJPEBGPEAKPEAGI@Z.c)
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1804FB6A0 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x18051CDD8 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z @ 0x18053C5B4 (-_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z.c)
 *     ?EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x18054A230 (-EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z.c)
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x18054FDA8 (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 *     ?_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z @ 0x180584F84 (-_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z.c)
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z @ 0x1805ACAA0 (-UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x1805AF3FC (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1805AF5F4 (-_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetIconLocationW@CCtrlExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1805B6020 (-_GetIconLocationW@CCtrlExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x18063CB3C (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x1806435B0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z @ 0x18064E2D0 (-_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z.c)
 *     SHParseUserName @ 0x180689FE8 (SHParseUserName.c)
 * Callees:
 *     StringCopyWorkerW @ 0x180088C08 (StringCopyWorkerW.c)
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
