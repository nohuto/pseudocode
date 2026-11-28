/*
 * XREFs of GetGlobalizationUserModelType @ 0x18007601C
 * Callers:
 *     GetUserGeoID @ 0x18001EB40 (GetUserGeoID.c)
 *     GetUserDefaultGeoInfo @ 0x18001EBC8 (GetUserDefaultGeoInfo.c)
 *     OpenRegKeyForUser @ 0x180032650 (OpenRegKeyForUser.c)
 *     CreateTransientLocales @ 0x180040D78 (CreateTransientLocales.c)
 *     OpenRegistryInternationalKey @ 0x18005CF74 (OpenRegistryInternationalKey.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180075FC0 (OpenGlobalizationUserSettingsKey.c)
 *     CheckGroupPolicyEnabled @ 0x180135C10 (CheckGroupPolicyEnabled.c)
 *     SetTwoDigitYearInfo @ 0x180138D08 (SetTwoDigitYearInfo.c)
 *     SetUserGeoNameAndIdHelper @ 0x180142E38 (SetUserGeoNameAndIdHelper.c)
 *     QueryGlobalizationUserSettingsStatus @ 0x180144C90 (QueryGlobalizationUserSettingsStatus.c)
 * Callees:
 *     <none>
 */

__int64 GetGlobalizationUserModelType()
{
  __int64 result; // rax

  result = (unsigned int)dword_180378740;
  if ( !dword_180378740 )
  {
    if ( RtlIsMultiSessionSku() )
      result = 1LL;
    else
      result = (unsigned int)(RtlIsMultiUsersInSessionSku() != 0) + 2;
    dword_180378740 = result;
  }
  return result;
}
