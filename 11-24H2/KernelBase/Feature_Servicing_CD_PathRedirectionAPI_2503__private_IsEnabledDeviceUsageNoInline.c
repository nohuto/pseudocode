/*
 * XREFs of Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline @ 0x18011E714
 * Callers:
 *     GetVolumeNameForRoot @ 0x18001D010 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18001DD30 (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileInternal @ 0x18001E284 (CreateFileInternal.c)
 *     CreateFileA @ 0x18001EB70 (CreateFileA.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     CreateDirectoryW @ 0x1800692F0 (CreateDirectoryW.c)
 *     ValidateAppXAliasFallback @ 0x180074070 (ValidateAppXAliasFallback.c)
 *     InternalDeleteFileW @ 0x1800D4BC8 (InternalDeleteFileW.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800E4B70 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x1800E76D0 (FindFirstVolumeW.c)
 *     DeleteVolumeMountPointW @ 0x1800F7AD0 (DeleteVolumeMountPointW.c)
 *     InternalRemoveDirectoryW @ 0x180101438 (InternalRemoveDirectoryW.c)
 * Callees:
 *     <none>
 */

__int64 Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_CD_PathRedirectionAPI_2503__private_featureState & 0x10) != 0 )
    return Feature_Servicing_CD_PathRedirectionAPI_2503__private_featureState & 1;
  else
    return Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_featureState,
             3LL);
}
