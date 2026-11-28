/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1805AA2B8
 * Callers:
 *     ?HasProtectedUserChoice@@YA_NXZ @ 0x1805AAF20 (-HasProtectedUserChoice@@YA_NXZ.c)
 *     ?IsExtOrUriSchemeRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1805AAFC4 (-IsExtOrUriSchemeRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_c4cc9537_93ae_5ed2_bb32_18f6b737b197, a2);
}
