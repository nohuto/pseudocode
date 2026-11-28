/*
 * XREFs of GetNamedLocaleHashNode @ 0x180032DA0
 * Callers:
 *     MakeSortHashNode @ 0x180011694 (MakeSortHashNode.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringW @ 0x180035900 (LCMapStringW.c)
 *     GetLocaleInfoW @ 0x180036AB0 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     EnumCalendarInfoExEx @ 0x18003B3B0 (EnumCalendarInfoExEx.c)
 *     Internal_EnumSystemLocales @ 0x18003EDF0 (Internal_EnumSystemLocales.c)
 *     MakeNamedLocaleHashNode @ 0x180040184 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x180040950 (MakeLocHashNodeFromSystemLocale.c)
 *     GetStringTypeExW @ 0x18004A500 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180059EC0 (SetThreadLocale.c)
 *     UpdateNlsInfoCache @ 0x18005C980 (UpdateNlsInfoCache.c)
 *     IsValidLocaleName @ 0x18006B060 (IsValidLocaleName.c)
 *     EnumDateFormatsExEx @ 0x18006D220 (EnumDateFormatsExEx.c)
 *     EnumTimeFormatsEx @ 0x18006D3E0 (EnumTimeFormatsEx.c)
 *     LocaleNameToLCID @ 0x18006FE40 (LocaleNameToLCID.c)
 *     GetNLSVersionEx @ 0x1800801A0 (GetNLSVersionEx.c)
 *     GetDateFormatEx @ 0x1800818E0 (GetDateFormatEx.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180081B10 (MakeConstructedLocaleFromHashNode.c)
 *     GetTimeFormatEx @ 0x180083450 (GetTimeFormatEx.c)
 *     GetNumberFormatEx @ 0x1800F4C70 (GetNumberFormatEx.c)
 *     GetConstructedLanguageName @ 0x180136718 (GetConstructedLanguageName.c)
 *     GetEraNameCountedString @ 0x180136D70 (GetEraNameCountedString.c)
 *     NlsClearUserOverrides @ 0x1801372E0 (NlsClearUserOverrides.c)
 *     FindCurrencyLocaleHashNode @ 0x18013E28C (FindCurrencyLocaleHashNode.c)
 *     GetCurrencyFormatEx @ 0x18013F420 (GetCurrencyFormatEx.c)
 *     GetDurationFormatEx @ 0x18013FCA0 (GetDurationFormatEx.c)
 *     NlsSetUserLocale @ 0x180141A50 (NlsSetUserLocale.c)
 *     IsValidNLSVersion @ 0x180143440 (IsValidNLSVersion.c)
 * Callees:
 *     FindNamedLocaleHashNode @ 0x1800333D8 (FindNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     MakeNamedLocaleHashNode @ 0x180040184 (MakeNamedLocaleHashNode.c)
 */

__int64 __fastcall GetNamedLocaleHashNode(const wchar_t *a1, __int16 a2)
{
  __int64 NamedLocaleHashNode; // rbx

  if ( a1 )
  {
    if ( !*a1 )
      return gpInvLocHashN;
    NamedLocaleHashNode = ((__int64 (*)(void))FindNamedLocaleHashNode)();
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
      NamedLocaleHashNode = MakeNamedLocaleHashNode(a1);
    if ( !a2 )
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return NamedLocaleHashNode;
}
