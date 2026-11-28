/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18016D520
 * Callers:
 *     IsXblaGetConsoleIdPresent @ 0x18016A58C (IsXblaGetConsoleIdPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x18016A85C (IsWTSQueryUserTokenPresent.c)
 *     IsWerReportCreatePresent @ 0x18016AAD4 (IsWerReportCreatePresent.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18016AD24 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     IsSHGetKnownFolderPathPresent @ 0x18016AE28 (IsSHGetKnownFolderPathPresent.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18016AF94 (IsPicRetrieveFileInfoPresent.c)
 *     IsGetPackageFullNamePresent @ 0x18016B420 (IsGetPackageFullNamePresent.c)
 *     IsGetStagedPackageOriginPresent @ 0x18016B474 (IsGetStagedPackageOriginPresent.c)
 *     IsOpenStateExplicitPresent @ 0x180171EE8 (IsOpenStateExplicitPresent.c)
 *     IsEdpGetContextForProcessPresent @ 0x180172274 (IsEdpGetContextForProcessPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
