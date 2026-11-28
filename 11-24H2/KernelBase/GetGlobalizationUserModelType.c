/*
 * XREFs of GetGlobalizationUserModelType @ 0x18001489C
 * Callers:
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     NlsCheckStaleCache @ 0x180013850 (NlsCheckStaleCache.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     GetUserOverrideString @ 0x18003CD10 (GetUserOverrideString.c)
 *     GetStringTypeExW @ 0x18003DD50 (GetStringTypeExW.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     UpdateNlsInfoCache @ 0x1800400D0 (UpdateNlsInfoCache.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     GetUserDefaultGeoInfo @ 0x180057760 (GetUserDefaultGeoInfo.c)
 *     OpenRegistryInternationalKey @ 0x18005C6FC (OpenRegistryInternationalKey.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 *     QueryGlobalizationUserSettingsStatus @ 0x180138C60 (QueryGlobalizationUserSettingsStatus.c)
 * Callees:
 *     <none>
 */

__int64 GetGlobalizationUserModelType()
{
  __int64 result; // rax

  result = (unsigned int)dword_1803B02A8;
  if ( !dword_1803B02A8 )
  {
    if ( RtlIsMultiSessionSku() )
      result = 1LL;
    else
      result = (unsigned int)(RtlIsMultiUsersInSessionSku() != 0) + 2;
    dword_1803B02A8 = result;
  }
  return result;
}
