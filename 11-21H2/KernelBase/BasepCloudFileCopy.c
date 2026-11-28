/*
 * XREFs of BasepCloudFileCopy @ 0x180066978
 * Callers:
 *     BasepCopyFileExW @ 0x180063440 (BasepCopyFileExW.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x180066B84 (wil_details_FeatureReporting_ReportUsageToService.c)
 */

__int64 __fastcall BasepCloudFileCopy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9)
{
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+50h] [rbp-18h]
  const wchar_t *v12; // [rsp+58h] [rbp-10h]

  UnicodeString = 0LL;
  v11 = 1179664;
  v12 = L"\\??\\UNC\\";
  *a9 = 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (unsigned int)&Feature_CloudFileCopyOptimization__private_reporting,
    13324939,
    0,
    0,
    (__int64)&Feature_LongPathsEnabled_GlobalRegKey_logged_traits,
    0,
    3);
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  return 1LL;
}
