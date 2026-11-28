/*
 * XREFs of OpenGlobalizationUserSettingsKey @ 0x180075FC0
 * Callers:
 *     common_GetAcceptLanguages @ 0x180075E4C (common_GetAcceptLanguages.c)
 *     UpdateUserLocaleLcidRegistryKey @ 0x180139788 (UpdateUserLocaleLcidRegistryKey.c)
 * Callees:
 *     GetGlobalizationUserModelType @ 0x18007601C (GetGlobalizationUserModelType.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x180144648 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180144988 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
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
