/*
 * XREFs of OpenGlobalizationUserSettingsKey
 * Callers:
 *     RtlpGetLocaleDataKey
 *     RtlpGetUserOrMachineUILanguage4NLS
 *     RtlpLoadLanguageConfigList
 *     RtlpLoadUserUIByPolicy
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlpSetInstallLanguage
 *     RtlpSetMachineUILanguagesImmediate
 *     RtlpSetPreferredUILanguages
 * Callees:
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     RtlIsMultiSessionSku
 *     RtlOpenCurrentUser
 */

NTSTATUS __fastcall OpenGlobalizationUserSettingsKey(ACCESS_MASK DesiredAccess, __int64 a2, HANDLE *a3)
{
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v8; // ecx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  if ( !a3 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = dword_180187DF4;
  if ( !dword_180187DF4 )
  {
    if ( RtlIsMultiSessionSku() )
    {
      v5 = 1;
    }
    else
    {
      v5 = (SharedUserData.SharedDataFlags & 0x200 | 0x400u) >> 9;
    }
    dword_180187DF4 = v5;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    return RtlOpenCurrentUser(DesiredAccess, a3);
  }
  v8 = v6 - 1;
  if ( !v8 )
  {
    return OpenGlobalizationUserSettingsKey_ForSingleUserModel(DesiredAccess, a3);
  }
  if ( v8 == 1 )
  {
    return OpenGlobalizationUserSettingsKey_ForMua(DesiredAccess, a2, a3, &v9);
  }
  return STATUS_INTERNAL_ERROR;
}
