/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803D437C
 * Callers:
 *     ?CancelAddFolder@CStorageLibraryUI@@UEAAJXZ @ 0x1803D0370 (-CancelAddFolder@CStorageLibraryUI@@UEAAJXZ.c)
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1803D3670 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 *     ?RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803D4410 (-RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFolder@Storag.c)
 *     ?RuntimeClassInitialize@CAddFolderSuggestionActivatedArgs@@QEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@W4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAXPEAUHSTRING__@@@Z @ 0x1803D4764 (-RuntimeClassInitialize@CAddFolderSuggestionActivatedArgs@@QEAAJPEAU-$IVectorView@PEAUIStorageFo.c)
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAUHSTRING__@@PEAW4AddFolderSuggestionCompleteType@785@PEAPEAU2345@@Z @ 0x1803D50E0 (-ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU-$IVectorView@PEAUIStorageFolder@Storage@W.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180036E8C (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1803D1318 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSugg.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r8
  unsigned int v6; // edi
  _FILETIME v7; // [rsp+38h] [rbp-20h]
  signed __int32 v8[6]; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF
  char v10; // [rsp+64h] [rbp+Ch]
  __int64 v11; // [rsp+78h] [rbp+20h]

  v11 = a4;
  LODWORD(v4) = *a1;
  v6 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v4 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::GetCachedFeatureEnabledState(
                      a1,
                      v8);
    v11 = v4;
  }
  v9 = 2;
  v10 = 3;
  wil::details::ReportUsageToService(
    (__int64)(a1 + 2),
    0x99CCCBu,
    ((unsigned int)v4 >> 10) & 1,
    ((unsigned int)v4 >> 11) & 1,
    (__int64)&v9,
    v6,
    3u,
    v7);
}
