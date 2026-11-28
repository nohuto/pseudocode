/*
 * XREFs of NlsGetCodePageFromLocale @ 0x1800761A8
 * Callers:
 *     GetLocaleInfoA @ 0x180076090 (GetLocaleInfoA.c)
 *     GetDateFormatA @ 0x1800AADD0 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x1800AAED0 (GetTimeFormatA.c)
 *     GetStringTypeA @ 0x1800F48A0 (GetStringTypeA.c)
 *     NlsGetACPFromLocale @ 0x1801360E0 (NlsGetACPFromLocale.c)
 *     LCMapStringA @ 0x180136150 (LCMapStringA.c)
 *     NlsDispatchAnsiEnumProc @ 0x18013A430 (NlsDispatchAnsiEnumProc.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetLocaleInfoW @ 0x180036AB0 (GetLocaleInfoW.c)
 *     IsValidCodePage @ 0x18003A1D0 (IsValidCodePage.c)
 */

__int64 __fastcall NlsGetCodePageFromLocale(LCID a1, int a2)
{
  __int64 result; // rax
  unsigned int LCData; // [rsp+38h] [rbp+10h] BYREF

  LCData = 0;
  if ( (a2 & 0x60000000) != 0 )
    return (unsigned int)gAnsiCodePage;
  if ( a1 == 1033 || a1 == 127 )
  {
    result = (unsigned int)dword_180378608;
    if ( !dword_180378608 )
    {
      result = IsValidCodePage(0x4E4u) ? 1252 : 65001;
      dword_180378608 = result;
    }
    return result;
  }
  if ( a1 == 2048 )
    return (unsigned int)gAnsiCodePage;
  if ( !GetLocaleInfoW(a1, 0xA0001004, (LPWSTR)&LCData, 2) )
  {
    SetLastError_0(0x57u);
    return 0LL;
  }
  result = LCData;
  if ( !LCData )
    return (unsigned int)gAnsiCodePage;
  return result;
}
