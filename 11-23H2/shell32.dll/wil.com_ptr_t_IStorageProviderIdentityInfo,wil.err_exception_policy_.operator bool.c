/*
 * XREFs of ??B?$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 * Callers:
 *     ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z
 *     ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z
 *     ?_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool(_QWORD *a1)
{
  return *a1 != 0LL;
}
