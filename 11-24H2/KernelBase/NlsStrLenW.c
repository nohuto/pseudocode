/*
 * XREFs of NlsStrLenW @ 0x18005DED0
 * Callers:
 *     NlsEnumUnicodeToAnsi @ 0x1800566E8 (NlsEnumUnicodeToAnsi.c)
 *     SetUserGeoNameAndIdHelper @ 0x180056A50 (SetUserGeoNameAndIdHelper.c)
 *     SetLocaleInfoHelper @ 0x180056F6C (SetLocaleInfoHelper.c)
 *     GetUserDefaultGeoName @ 0x1800575F0 (GetUserDefaultGeoName.c)
 *     GetDateFormatEx @ 0x18005CB50 (GetDateFormatEx.c)
 *     GetTimeFormatEx @ 0x18005CCA0 (GetTimeFormatEx.c)
 *     GetGeoInfoW @ 0x18005D680 (GetGeoInfoW.c)
 *     GetSystemDefaultLocaleName @ 0x18005DA70 (GetSystemDefaultLocaleName.c)
 *     GetGeoInfoWorker @ 0x18005DB30 (GetGeoInfoWorker.c)
 *     GetCalendarInfoWorker @ 0x18005E030 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 *     DoFormatCurrency @ 0x1800C3910 (DoFormatCurrency.c)
 *     GetNumberString @ 0x1800C49A0 (GetNumberString.c)
 *     GetTimeFormatW @ 0x1800ED650 (GetTimeFormatW.c)
 *     GetDateFormatW @ 0x1800EE290 (GetDateFormatW.c)
 *     FoldStringW @ 0x1800F5380 (FoldStringW.c)
 *     SetCalendarInfoW @ 0x180133C90 (SetCalendarInfoW.c)
 *     SetUserInfoWord @ 0x18013401C (SetUserInfoWord.c)
 *     MinSortFindString @ 0x180137F10 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x180138040 (MinSortGetSortKey.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsStrLenW(_WORD *a1)
{
  _WORD *i; // rax

  for ( i = a1; *a1; ++a1 )
  {
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
  }
  return (unsigned int)(a1 - i);
}
