/*
 * XREFs of ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 * Callers:
 *     ??R_lambda_2efd34950949a205f5f5fc6e38cad552_@@QEBA@XZ
 *     ??R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ
 *     ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z
 *     ?_DelegateItemChanged@CObservableItem@@AEAAXPEAUIUnknown@@W4ITEM_CHANGED_TYPE@@PEAUIPropertyKeyStore@@@Z
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z
 *     ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z
 *     ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z
 *     ?DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?get_UICommand@CItemCommandBase@@UEAAJPEAPEAUIUICommand@Popups@UI@Windows@@@Z
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z
 *     ?IsAppEnabledForType@DynamicProgIdHelpers@@YA_NAEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PEBG1@Z
 *     ?IsExtOrUriSchemeRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     ?IsProgIdEnabled@DynamicProgIdHelpers@@YA_NAEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PEBG@Z
 *     ?LocaleNameToLCIDWithFallback@@YAKPEBGK@Z
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@AEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PEBG1@Z
 *     ?Update@CLauncherUIMode@@UEAAJPEAUIUnknown@@@Z
 *     ?v_TrackUnpinnedApp@CTaskbandPin@@MEAAJPEBG@Z
 *     _lambda_64f38fb71d7311f22065a74329b84cd1_::operator()
 *     _lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::operator()
 *     _lambda_d694473eca8714b8a50ef0ac9e801d20_::operator()
 * Callees:
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HStringReference::HStringReference(__int64 a1, const WCHAR **a2)
{
  unsigned __int64 v3; // rbx
  const WCHAR *v4; // rsi
  unsigned int v5; // eax
  HRESULT StringReference; // eax

  *(_QWORD *)(a1 + 24) = 0LL;
  v3 = -1LL;
  v4 = *a2;
  do
  {
    ++v3;
  }
  while ( v4[v3] );
  if ( v3 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    JUMPOUT(0x18020B73CLL);
  }
  v5 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v3);
  if ( (unsigned int)v3 >= v5 )
  {
    LODWORD(v3) = v5 - 1;
  }
  StringReference = WindowsCreateStringReference(v4, v3, (HSTRING_HEADER *)a1, (HSTRING *)(a1 + 24));
  if ( StringReference < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)StringReference);
    JUMPOUT(0x18004A3FALL);
  }
  return a1;
}
