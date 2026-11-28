/*
 * XREFs of GetNamedLocaleHashNode @ 0x180013790
 * Callers:
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 *     NlsCheckStaleCache @ 0x180013850 (NlsCheckStaleCache.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18003C650 (MakeLocHashNodeFromSystemLocale.c)
 *     GetUserOverrideString @ 0x18003CD10 (GetUserOverrideString.c)
 *     GetStringTypeExW @ 0x18003DD50 (GetStringTypeExW.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     UpdateNlsInfoCache @ 0x1800400D0 (UpdateNlsInfoCache.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     GetDurationFormatEx @ 0x180053DC0 (GetDurationFormatEx.c)
 *     EnumCalendarInfoExEx @ 0x180053E70 (EnumCalendarInfoExEx.c)
 *     GetEraNameCountedString @ 0x180054E30 (GetEraNameCountedString.c)
 *     EnumDateFormatsExEx @ 0x180055180 (EnumDateFormatsExEx.c)
 *     EnumTimeFormatsEx @ 0x1800553A0 (EnumTimeFormatsEx.c)
 *     GetDateFormatEx @ 0x18005CB50 (GetDateFormatEx.c)
 *     GetTimeFormatEx @ 0x18005CCA0 (GetTimeFormatEx.c)
 *     GetCalendarInfoEx @ 0x18005DFA0 (GetCalendarInfoEx.c)
 *     GetLocaleInfoEx @ 0x18005F1F0 (GetLocaleInfoEx.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 *     Internal_EnumSystemLocales @ 0x180090230 (Internal_EnumSystemLocales.c)
 *     GetConstructedLanguageName @ 0x1800911E4 (GetConstructedLanguageName.c)
 *     MakeSortHashNode @ 0x180096C10 (MakeSortHashNode.c)
 *     LCIDToLocaleName @ 0x1800A1860 (LCIDToLocaleName.c)
 *     GetCurrencyFormatEx @ 0x1800C3330 (GetCurrencyFormatEx.c)
 *     GetNumberFormatEx @ 0x1800C40C0 (GetNumberFormatEx.c)
 *     IsValidLocaleName @ 0x1800C57F0 (IsValidLocaleName.c)
 *     LocaleNameToLCID @ 0x1800C9040 (LocaleNameToLCID.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800E7ECC (MakeConstructedLocaleFromHashNode.c)
 *     GetNLSVersionEx @ 0x1800F9900 (GetNLSVersionEx.c)
 *     NlsClearUserOverrides @ 0x1801148AC (NlsClearUserOverrides.c)
 *     NlsSetUserLocale @ 0x18012428C (NlsSetUserLocale.c)
 *     FindCurrencyLocaleHashNode @ 0x180136E1C (FindCurrencyLocaleHashNode.c)
 *     IsValidNLSVersion @ 0x180137DE0 (IsValidNLSVersion.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x180090B50 (FindNamedLocaleHashNode.c)
 */

__int64 __fastcall GetNamedLocaleHashNode(const WCHAR *a1, __int16 a2)
{
  __int64 NamedLocaleHashNode; // rdi

  if ( a1 )
  {
    if ( !*a1 )
      return gpInvLocHashN;
    NamedLocaleHashNode = FindNamedLocaleHashNode(a1);
  }
  else
  {
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  }
  if ( !NamedLocaleHashNode )
  {
    if ( !a2 )
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = FindNamedLocaleHashNode(a1);
    if ( !NamedLocaleHashNode )
      NamedLocaleHashNode = MakeNamedLocaleHashNode(a1, 0);
    if ( !a2 )
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return NamedLocaleHashNode;
}
