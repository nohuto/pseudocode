/*
 * XREFs of ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 * Callers:
 *     ?_AccountName2PictureName@@YAJPEBGPEAGK@Z
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z
 *     ?_CopyExe@@YAJPEAG_KPEBG1@Z
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z
 *     ?_GetIconLocationW@CCtrlExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?_GetNextPossibleFullPath@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKPEAH@Z
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z
 *     ?_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z
 *     ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z
 *     ?_IsSearchUrl@CTravelEntry@@KAHPEBG@Z
 *     ?_MakeUniqueNameFormat@@YAJPEBGPEAGH@Z
 *     ?_NextProp@CPropertyUI@@AEAAJPEBGPEAKPEAGI@Z
 *     ?_PumpForCache@@YAXPEBG@Z
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z
 *     ?EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z
 *     ?GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z
 *     ?GetSubstitutedPath@@YAJPEBGPEAG_K@Z
 *     ?GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z
 *     ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z
 *     ?PathResolveReparsePoints@@YAJPEBGPEAG_K@Z
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z
 *     CheckWinIniForAssocs
 *     PathMakeUniqueNameEx
 *     SHParseUserName
 * Callees:
 *     StringCopyWorkerW
 */

HRESULT __fastcall StringCchCopyNW(unsigned __int16 *a1, size_t a2, const unsigned __int16 *a3, size_t cchToCopy)
{
  HRESULT result; // eax

  if ( a2 - 1 <= 0x7FFFFFFE )
  {
    if ( cchToCopy <= 0x7FFFFFFE )
    {
      return StringCopyWorkerW(a1, a2, 0LL, a3, cchToCopy);
    }
    result = -2147024809;
LABEL_8:
    *a1 = 0;
    return result;
  }
  result = -2147024809;
  if ( a2 )
  {
    goto LABEL_8;
  }
  return result;
}
