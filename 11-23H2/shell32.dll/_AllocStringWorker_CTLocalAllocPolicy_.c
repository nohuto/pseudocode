/*
 * XREFs of ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 * Callers:
 *     ?_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z
 *     ?_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z
 *     ?_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z
 *     ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z
 *     ?_CreateAlternateData@CACLHistory@@IEAAXXZ
 *     ?_EnsureEventName@CFDFolderNotifySource@@AEAAJXZ
 *     ?_EnsureMachineName@CPublishBase@@IEAAJXZ
 *     ?_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z
 *     ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z
 *     ?_SetCacheName@CLocalCopyHelper@@IEAAJXZ
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z
 *     ?GetOtherUsersParsingName@@YAJPEBG0PEAPEAG@Z
 *     ?Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z
 *     ?Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z
 *     ?Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z
 *     ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z
 *     ?PreCreate@CMVPEditControl@@UEAAJXZ
 *     ?SetAccessibilityName@CMultiComplete@@UEAAJPEBG@Z
 *     ?SetAccessibleName@CExplorerBrowser@@UEAAJPEBG@Z
 *     ?SetScheme@CActiveDesktop@@UEAAJPEBGK@Z
 *     ?SetStr@@YAHPEAPEAGPEBG@Z
 *     ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     SHGetCorrectOwnerSid
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z
 */

__int64 __fastcall _AllocStringWorker<CTLocalAllocPolicy>(
        __int64 a1,
        __int64 a2,
        char *a3,
        unsigned __int64 a4,
        __int64 a5,
        STRSAFE_LPWSTR *a6)
{
  unsigned __int64 v8; // rbp
  int v9; // ebx

  v8 = a4 + a5;
  *a6 = 0LL;
  if ( a4 + a5 < a4 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v9 = _AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 0, v8, a6);
    if ( v9 >= 0 )
    {
      StringCchCopyNExW(*a6, v8, a3, a4, 0LL, 0LL, 0x300u);
    }
  }
  return (unsigned int)v9;
}
