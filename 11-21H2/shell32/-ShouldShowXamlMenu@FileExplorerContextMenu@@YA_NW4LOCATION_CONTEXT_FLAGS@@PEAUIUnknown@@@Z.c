/*
 * XREFs of ?ShouldShowXamlMenu@FileExplorerContextMenu@@YA_NW4LOCATION_CONTEXT_FLAGS@@PEAUIUnknown@@@Z @ 0x180231E50
 * Callers:
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x180224114 (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x180116D88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@Q.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1801ED8A0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall FileExplorerContextMenu::ShouldShowXamlMenu(__int16 a1, IUnknown *a2)
{
  bool v4; // bl
  bool v5; // zf
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  ppvOut = 0LL;
  if ( !a2
    || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut),
        IUnknown_QueryService(
          a2,
          &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
          &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
          &ppvOut) < 0) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
      v5 = (a1 & 0x41F) == 0;
    else
      v5 = (a1 & 0x1F) == 0;
    v4 = !v5;
  }
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&ppvOut);
  return v4;
}
