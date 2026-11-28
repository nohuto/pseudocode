/*
 * XREFs of GetNamedLocaleHashNode @ 0x180032DA0
 * Callers:
 *     sub_180011694 @ 0x180011694 (sub_180011694.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringW @ 0x180035900 (LCMapStringW.c)
 *     GetLocaleInfoW @ 0x180036AB0 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     EnumCalendarInfoExEx @ 0x18003B3B0 (EnumCalendarInfoExEx.c)
 *     Internal_EnumSystemLocales @ 0x18003EDF0 (Internal_EnumSystemLocales.c)
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 *     sub_180040A60 @ 0x180040A60 (sub_180040A60.c)
 *     GetStringTypeExW @ 0x18004A610 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180059FD0 (SetThreadLocale.c)
 *     sub_18005CA90 @ 0x18005CA90 (sub_18005CA90.c)
 *     IsValidLocaleName @ 0x18006B170 (IsValidLocaleName.c)
 *     EnumDateFormatsExEx @ 0x18006D330 (EnumDateFormatsExEx.c)
 *     EnumTimeFormatsEx @ 0x18006D4F0 (EnumTimeFormatsEx.c)
 *     LocaleNameToLCID @ 0x18006FF50 (LocaleNameToLCID.c)
 *     GetNLSVersionEx @ 0x1800802B0 (GetNLSVersionEx.c)
 *     GetDateFormatEx @ 0x1800819F0 (GetDateFormatEx.c)
 *     sub_180081C20 @ 0x180081C20 (sub_180081C20.c)
 *     GetTimeFormatEx @ 0x180083560 (GetTimeFormatEx.c)
 *     GetNumberFormatEx @ 0x1800FC340 (GetNumberFormatEx.c)
 *     sub_18013DE28 @ 0x18013DE28 (sub_18013DE28.c)
 *     GetEraNameCountedString @ 0x18013E480 (GetEraNameCountedString.c)
 *     sub_18013E9F0 @ 0x18013E9F0 (sub_18013E9F0.c)
 *     sub_18014599C @ 0x18014599C (sub_18014599C.c)
 *     GetCurrencyFormatEx @ 0x180146B30 (GetCurrencyFormatEx.c)
 *     GetDurationFormatEx @ 0x1801473B0 (GetDurationFormatEx.c)
 *     sub_180149160 @ 0x180149160 (sub_180149160.c)
 *     IsValidNLSVersion @ 0x18014AB50 (IsValidNLSVersion.c)
 * Callees:
 *     sub_1800333D8 @ 0x1800333D8 (sub_1800333D8.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 */

__int64 __fastcall GetNamedLocaleHashNode(_WORD *a1, __int16 a2)
{
  __int64 v4; // rbx

  if ( a1 )
  {
    if ( !*a1 )
      return qword_1803836E0;
    v4 = ((__int64 (*)(void))sub_1800333D8)();
  }
  else
  {
    v4 = *(_QWORD *)(sub_180039910() + 16);
  }
  if ( !v4 )
  {
    if ( !a2 )
      RtlAcquireSRWLockExclusive(&SRWLock);
    v4 = sub_1800333D8(a1);
    if ( !v4 )
      v4 = sub_180040294(a1, 0LL);
    if ( !a2 )
      RtlReleaseSRWLockExclusive(&SRWLock);
  }
  return v4;
}
