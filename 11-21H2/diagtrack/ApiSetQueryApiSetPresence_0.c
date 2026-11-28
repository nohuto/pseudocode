/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18017DBB0
 * Callers:
 *     IsXblaGetConsoleIdPresent @ 0x18017AC58 (IsXblaGetConsoleIdPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x18017C57C (IsWTSQueryUserTokenPresent.c)
 *     IsWerReportCreatePresent @ 0x18017C7F4 (IsWerReportCreatePresent.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18017CA44 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     IsSHGetKnownFolderPathPresent @ 0x18017CB48 (IsSHGetKnownFolderPathPresent.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18017CCB4 (IsPicRetrieveFileInfoPresent.c)
 *     IsGetPackageFullNamePresent @ 0x18017D140 (IsGetPackageFullNamePresent.c)
 *     IsGetStagedPackageOriginPresent @ 0x18017D194 (IsGetStagedPackageOriginPresent.c)
 *     IsOpenStateExplicitPresent @ 0x180182B0C (IsOpenStateExplicitPresent.c)
 *     IsEdpGetContextForProcessPresent @ 0x180182E98 (IsEdpGetContextForProcessPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
