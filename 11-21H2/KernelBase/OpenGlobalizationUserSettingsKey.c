/*
 * XREFs of OpenGlobalizationUserSettingsKey @ 0x1800399F0
 * Callers:
 *     OpenRegistryInternationalKey @ 0x180036BD4 (OpenRegistryInternationalKey.c)
 *     OpenRegKeyForUser @ 0x1800395BC (OpenRegKeyForUser.c)
 *     common_GetAcceptLanguages @ 0x180079A6C (common_GetAcceptLanguages.c)
 *     GetUserGeoID @ 0x18007B0A0 (GetUserGeoID.c)
 *     GetUserDefaultGeoInfo @ 0x18007B12C (GetUserDefaultGeoInfo.c)
 *     CreateTransientLocales @ 0x18007D76C (CreateTransientLocales.c)
 *     CheckGroupPolicyEnabled @ 0x180103150 (CheckGroupPolicyEnabled.c)
 *     SetTwoDigitYearInfo @ 0x180106068 (SetTwoDigitYearInfo.c)
 *     UpdateUserLocaleLcidRegistryKey @ 0x180106A54 (UpdateUserLocaleLcidRegistryKey.c)
 *     SetUserGeoNameAndIdHelper @ 0x1801101F8 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     GetGlobalizationUserModelType @ 0x180039A4C (GetGlobalizationUserModelType.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x1801118E8 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180111C20 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

NTSTATUS __fastcall OpenGlobalizationUserSettingsKey(ACCESS_MASK DesiredAccess, PSID Sid, PHANDLE KeyHandle)
{
  int GlobalizationUserModelType; // eax

  if ( !KeyHandle )
    return -1073741811;
  GlobalizationUserModelType = GetGlobalizationUserModelType();
  switch ( GlobalizationUserModelType )
  {
    case 1:
      return RtlOpenCurrentUser(DesiredAccess, KeyHandle);
    case 2:
      return OpenGlobalizationUserSettingsKey_ForSingleUserModel(DesiredAccess, KeyHandle);
    case 3:
      return OpenGlobalizationUserSettingsKey_ForMua(DesiredAccess, Sid, KeyHandle);
  }
  return -1073741595;
}
