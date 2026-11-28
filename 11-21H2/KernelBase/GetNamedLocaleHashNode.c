/*
 * XREFs of GetNamedLocaleHashNode @ 0x180051CF0
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x1800360EC (MakeLocHashNodeFromSystemLocale.c)
 *     UpdateNlsInfoCache @ 0x18003646C (UpdateNlsInfoCache.c)
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 *     FindNLSString @ 0x18004AD90 (FindNLSString.c)
 *     CompareStringA @ 0x18004B810 (CompareStringA.c)
 *     CompareStringW @ 0x18004CB70 (CompareStringW.c)
 *     LCMapStringW @ 0x18004CD90 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     GetLocaleInfoW @ 0x18004E590 (GetLocaleInfoW.c)
 *     Internal_EnumSystemLocales @ 0x180052E40 (Internal_EnumSystemLocales.c)
 *     IsValidLocaleName @ 0x1800538C0 (IsValidLocaleName.c)
 *     LCIDToLocaleName @ 0x180053F40 (LCIDToLocaleName.c)
 *     EnumCalendarInfoExEx @ 0x180054290 (EnumCalendarInfoExEx.c)
 *     SetThreadLocale @ 0x18005B6C0 (SetThreadLocale.c)
 *     GetStringTypeExW @ 0x18005BA90 (GetStringTypeExW.c)
 *     EnumDateFormatsExEx @ 0x1800701B0 (EnumDateFormatsExEx.c)
 *     EnumTimeFormatsEx @ 0x180070360 (EnumTimeFormatsEx.c)
 *     GetDateFormatEx @ 0x180070EB0 (GetDateFormatEx.c)
 *     GetTimeFormatEx @ 0x18007B370 (GetTimeFormatEx.c)
 *     GetNLSVersionEx @ 0x18007C4B0 (GetNLSVersionEx.c)
 *     GetNumberFormatEx @ 0x18007E8D0 (GetNumberFormatEx.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18008000C (MakeConstructedLocaleFromHashNode.c)
 *     MakeSortHashNode @ 0x18008E354 (MakeSortHashNode.c)
 *     GetConstructedLanguageName @ 0x180103CA4 (GetConstructedLanguageName.c)
 *     GetEraNameCountedString @ 0x1801042D0 (GetEraNameCountedString.c)
 *     NlsClearUserOverrides @ 0x1801047F0 (NlsClearUserOverrides.c)
 *     FindCurrencyLocaleHashNode @ 0x18010B4E0 (FindCurrencyLocaleHashNode.c)
 *     GetCurrencyFormatEx @ 0x18010C5B0 (GetCurrencyFormatEx.c)
 *     GetDurationFormatEx @ 0x18010CE10 (GetDurationFormatEx.c)
 *     NlsSetUserLocale @ 0x18010ED3C (NlsSetUserLocale.c)
 *     IsValidNLSVersion @ 0x180110770 (IsValidNLSVersion.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x1800517F4 (FindNamedLocaleHashNode.c)
 */

HANDLE __fastcall GetNamedLocaleHashNode(__int16 *pszSrc, __int16 a2)
{
  HANDLE NamedLocaleHashNode; // rbx

  if ( pszSrc )
  {
    if ( !*pszSrc )
      return (HANDLE)gpInvLocHashN;
    NamedLocaleHashNode = (HANDLE)FindNamedLocaleHashNode(pszSrc);
  }
  else
  {
    NamedLocaleHashNode = GetCurrentNlsCache()[2];
  }
  if ( !NamedLocaleHashNode )
  {
    if ( !a2 )
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = (HANDLE)FindNamedLocaleHashNode(pszSrc);
    if ( !NamedLocaleHashNode )
      NamedLocaleHashNode = MakeNamedLocaleHashNode((unsigned __int16 *)pszSrc, 0);
    if ( !a2 )
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return NamedLocaleHashNode;
}
