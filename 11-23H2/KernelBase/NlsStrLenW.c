/*
 * XREFs of NlsStrLenW @ 0x1800367DC
 * Callers:
 *     GetNumberString @ 0x180004330 (GetNumberString.c)
 *     FindStringOrdinal @ 0x180033540 (FindStringOrdinal.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     GetCalendarInfoWorker @ 0x180036D80 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     LCIDToLocaleName @ 0x18003A370 (LCIDToLocaleName.c)
 *     GetGeoInfoW @ 0x18003A410 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x18003A560 (GetGeoInfoWorker.c)
 *     GetStringTypeExW @ 0x18004A500 (GetStringTypeExW.c)
 *     GetStringTypeW @ 0x18004A8C0 (GetStringTypeW.c)
 *     GetThreadUILanguage @ 0x180064530 (GetThreadUILanguage.c)
 *     GetDateFormatInternal @ 0x1800819D4 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x1800834EC (GetTimeFormatInternal.c)
 *     MapChineseJapanese @ 0x1800860D4 (MapChineseJapanese.c)
 *     GetSystemDefaultLocaleName @ 0x180086F50 (GetSystemDefaultLocaleName.c)
 *     GetUserDefaultGeoName @ 0x180089C80 (GetUserDefaultGeoName.c)
 *     ReverseBytes @ 0x1800AAD4C (ReverseBytes.c)
 *     SetCalendarInfoW @ 0x180137CA0 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x180137E88 (SetLocaleInfoHelper.c)
 *     SetUserInfoWord @ 0x18013945C (SetUserInfoWord.c)
 *     NlsEnumUnicodeToAnsi @ 0x18013A5F8 (NlsEnumUnicodeToAnsi.c)
 *     FoldStringW @ 0x18013AD00 (FoldStringW.c)
 *     IgnoreCharacters @ 0x18013D3DC (IgnoreCharacters.c)
 *     DoFormatCurrency @ 0x18013ECD4 (DoFormatCurrency.c)
 *     SetUserGeoNameAndIdHelper @ 0x180142E38 (SetUserGeoNameAndIdHelper.c)
 *     MinSortChangeCase @ 0x180143710 (MinSortChangeCase.c)
 *     MinSortFindString @ 0x1801438C0 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x180143AA0 (MinSortGetSortKey.c)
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
