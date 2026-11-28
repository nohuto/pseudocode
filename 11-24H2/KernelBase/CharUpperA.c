/*
 * XREFs of CharUpperA @ 0x1800BE220
 * Callers:
 *     PathMatchSingleSpec_0 @ 0x1800BDF70 (PathMatchSingleSpec_0.c)
 * Callees:
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 *     IsDBCSLeadByte @ 0x180039210 (IsDBCSLeadByte.c)
 *     IS_DBCS_ENABLED @ 0x1800BE330 (IS_DBCS_ENABLED.c)
 *     CharUpperBuffA @ 0x1800BE370 (CharUpperBuffA.c)
 */

LPSTR __stdcall CharUpperA(LPSTR lpsz)
{
  int v2; // eax
  LPSTR MultiByteString; // [rsp+60h] [rbp+10h] BYREF
  WCHAR UnicodeString; // [rsp+68h] [rbp+18h] BYREF

  MultiByteString = lpsz;
  if ( !lpsz )
    return 0LL;
  if ( ((unsigned __int64)lpsz & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v2 = strlen(lpsz);
    CharUpperBuffA(MultiByteString, v2 + 1);
  }
  else
  {
    UnicodeString = 0;
    if ( (!(unsigned int)IS_DBCS_ENABLED() || !IsDBCSLeadByte((BYTE)MultiByteString))
      && RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, (const CHAR *)&MultiByteString, 1u) >= 0 )
    {
      LCMapStringEx(0LL, 0x200u, &UnicodeString, 1, &UnicodeString, 1, 0LL, 0LL, 0LL);
      RtlUnicodeToMultiByteN((PCHAR)&MultiByteString, 1u, 0LL, &UnicodeString, 2u);
    }
  }
  return MultiByteString;
}
