/*
 * XREFs of ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ
 * Callers:
 *     ?GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z
 *     ?GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@@Z
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z
 *     ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z
 *     ShouldUseStorageProviderViews
 * Callees:
 *     ??R_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_@@QEBA@XZ
 *     __security_check_cookie
 */

char __fastcall Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(
        Windows::Internal::SyncRootHelpers *this,
        const unsigned __int16 **a2)
{
  bool *v3; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  v3 = (bool *)&v4;
  _lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_::operator()(&v3, a2);
  return v4;
}
