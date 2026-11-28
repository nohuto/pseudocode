/*
 * XREFs of sub_1800762B8 @ 0x1800762B8
 * Callers:
 *     GetLocaleInfoA @ 0x1800761A0 (GetLocaleInfoA.c)
 *     GetDateFormatA @ 0x1800AAEE0 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x1800AAFE0 (GetTimeFormatA.c)
 *     GetStringTypeA @ 0x1800FBF70 (GetStringTypeA.c)
 *     NlsGetACPFromLocale @ 0x18013D7F0 (NlsGetACPFromLocale.c)
 *     LCMapStringA @ 0x18013D860 (LCMapStringA.c)
 *     NlsDispatchAnsiEnumProc @ 0x180141B40 (NlsDispatchAnsiEnumProc.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetLocaleInfoW @ 0x180036AB0 (GetLocaleInfoW.c)
 *     IsValidCodePage @ 0x18003A1D0 (IsValidCodePage.c)
 */

__int64 __fastcall sub_1800762B8(LCID a1, int a2)
{
  __int64 result; // rax
  unsigned int LCData; // [rsp+38h] [rbp+10h] BYREF

  LCData = 0;
  if ( (a2 & 0x60000000) != 0 )
    return (unsigned int)dword_180381014;
  if ( a1 == 1033 || a1 == 127 )
  {
    result = (unsigned int)dword_1803835C8;
    if ( !dword_1803835C8 )
    {
      result = IsValidCodePage(0x4E4u) ? 1252 : 65001;
      dword_1803835C8 = result;
    }
    return result;
  }
  if ( a1 == 2048 )
    return (unsigned int)dword_180381014;
  if ( !GetLocaleInfoW(a1, 0xA0001004, (LPWSTR)&LCData, 2) )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  result = LCData;
  if ( !LCData )
    return (unsigned int)dword_180381014;
  return result;
}
