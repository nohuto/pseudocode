/*
 * XREFs of NlsStrLenW @ 0x18004A5C8
 * Callers:
 *     ReverseBytes @ 0x180006D58 (ReverseBytes.c)
 *     GetThreadUILanguage @ 0x180049780 (GetThreadUILanguage.c)
 *     FindStringOrdinal @ 0x180049950 (FindStringOrdinal.c)
 *     LCMapStringEx @ 0x18004CF00 (LCMapStringEx.c)
 *     GetCalendarInfoWorker @ 0x18004DFE0 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     GetStringTypeW @ 0x18005B960 (GetStringTypeW.c)
 *     GetStringTypeExW @ 0x18005BA90 (GetStringTypeExW.c)
 *     GetDateFormatInternal @ 0x180070FA4 (GetDateFormatInternal.c)
 *     GetGeoInfoW @ 0x180073ED0 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x180073FCC (GetGeoInfoWorker.c)
 *     GetTimeFormatInternal @ 0x18007B40C (GetTimeFormatInternal.c)
 *     GetNumberString @ 0x18007EBA8 (GetNumberString.c)
 *     MapChineseJapanese @ 0x180081304 (MapChineseJapanese.c)
 *     GetSystemDefaultLocaleName @ 0x180081B90 (GetSystemDefaultLocaleName.c)
 *     SetCalendarInfoW @ 0x180105170 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x180105358 (SetLocaleInfoHelper.c)
 *     SetUserInfoWord @ 0x1801066E4 (SetUserInfoWord.c)
 *     NlsEnumUnicodeToAnsi @ 0x1801077D8 (NlsEnumUnicodeToAnsi.c)
 *     FoldStringW @ 0x180107F00 (FoldStringW.c)
 *     IgnoreCharacters @ 0x18010A5DC (IgnoreCharacters.c)
 *     DoFormatCurrency @ 0x18010BE74 (DoFormatCurrency.c)
 *     GetUserDefaultGeoName @ 0x180110060 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1801101F8 (SetUserGeoNameAndIdHelper.c)
 *     MinSortChangeCase @ 0x180110A40 (MinSortChangeCase.c)
 *     MinSortFindString @ 0x180110BF0 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x180110DD0 (MinSortGetSortKey.c)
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
