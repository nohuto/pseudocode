/*
 * XREFs of __tailMerge_ext_ms_win_audiocore_spatial_l1_1_0_dll
 * Callers:
 *     __imp_load_GetDefaultSpatialRenderingMode
 *     __imp_load_GetDefaultSpatialSettingsForEndpoint
 *     __imp_load_IsDolbyLicenseCheckSkippedOnCurrentPlatform
 *     __imp_load_IsDolbyMatSupportedByAudioDriver
 *     __imp_load_IsDtsXSupportedByAudioDriver
 *     __imp_load_IsSpatialAllowedOnPlatform
 *     __imp_load_IsSpatialSpeakerProtectionCheckRequired
 *     __imp_load_IsVirtualSurroundAllowedForProcess
 *     __imp_load_IsVirtualSurroundAllowedOnCurrentPlatform
 *     __imp_load_TryGetHrtfProcessingLimits
 *     __imp_load_TryGetPlatformSpatialLicenseOverrides
 *     __imp_load_TryGetPlatformSpecificProcessingLimitsForSpatialFormat
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_ext_ms_win_audiocore_spatial_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_audiocore_spatial_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
