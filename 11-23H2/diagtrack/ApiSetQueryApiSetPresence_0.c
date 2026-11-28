/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18016CDF0
 * Callers:
 *     IsXblaGetConsoleIdPresent @ 0x180169E5C (IsXblaGetConsoleIdPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x18016A12C (IsWTSQueryUserTokenPresent.c)
 *     IsWerReportCreatePresent @ 0x18016A3A4 (IsWerReportCreatePresent.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18016A5F4 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     IsSHGetKnownFolderPathPresent @ 0x18016A6F8 (IsSHGetKnownFolderPathPresent.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18016A864 (IsPicRetrieveFileInfoPresent.c)
 *     IsGetPackageFullNamePresent @ 0x18016ACF0 (IsGetPackageFullNamePresent.c)
 *     IsGetStagedPackageOriginPresent @ 0x18016AD44 (IsGetStagedPackageOriginPresent.c)
 *     IsOpenStateExplicitPresent @ 0x1801717B8 (IsOpenStateExplicitPresent.c)
 *     IsEdpGetContextForProcessPresent @ 0x180171B44 (IsEdpGetContextForProcessPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
