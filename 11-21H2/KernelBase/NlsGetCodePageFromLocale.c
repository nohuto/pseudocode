/*
 * XREFs of NlsGetCodePageFromLocale @ 0x180051EC8
 * Callers:
 *     GetLocaleInfoA @ 0x180051DB0 (GetLocaleInfoA.c)
 *     GetDateFormatA @ 0x1800AE100 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x1800AE7F0 (GetTimeFormatA.c)
 *     GetStringTypeA @ 0x1800CCA30 (GetStringTypeA.c)
 *     NlsGetACPFromLocale @ 0x180103670 (NlsGetACPFromLocale.c)
 *     LCMapStringA @ 0x1801036E0 (LCMapStringA.c)
 *     NlsDispatchAnsiEnumProc @ 0x180107610 (NlsDispatchAnsiEnumProc.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetLocaleInfoW @ 0x18004E590 (GetLocaleInfoW.c)
 *     IsValidCodePage @ 0x180051940 (IsValidCodePage.c)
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
    result = (unsigned int)dword_18033A554;
    if ( !dword_18033A554 )
    {
      result = IsValidCodePage(0x4E4u) ? 1252 : 65001;
      dword_18033A554 = result;
    }
  }
  else
  {
    if ( a1 == 2048 )
      return (unsigned int)gAnsiCodePage;
    if ( GetLocaleInfoW(a1, 0xA0001004, (LPWSTR)&LCData, 2) )
    {
      result = LCData;
      if ( !LCData )
        return (unsigned int)gAnsiCodePage;
    }
    else
    {
      SetLastError_0(0x57u);
      return 0LL;
    }
  }
  return result;
}
