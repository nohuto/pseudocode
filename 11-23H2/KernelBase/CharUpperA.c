/*
 * XREFs of CharUpperA @ 0x180124890
 * Callers:
 *     PathMatchSingleSpec_0 @ 0x1800F5432 (PathMatchSingleSpec_0.c)
 * Callees:
 *     LCMapStringW @ 0x180035900 (LCMapStringW.c)
 *     IsDBCSLeadByte @ 0x180058E40 (IsDBCSLeadByte.c)
 *     IS_DBCS_ENABLED @ 0x180080FDC (IS_DBCS_ENABLED.c)
 *     CharUpperBuffA @ 0x180124970 (CharUpperBuffA.c)
 */

LPSTR __stdcall CharUpperA(LPSTR lpsz)
{
  __int64 v2; // rax
  CHAR *TestChar; // [rsp+40h] [rbp+8h] BYREF
  WCHAR UnicodeString; // [rsp+48h] [rbp+10h] BYREF

  TestChar = lpsz;
  if ( !lpsz )
    return 0LL;
  if ( ((unsigned __int64)lpsz & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( lpsz[v2] );
    CharUpperBuffA(lpsz, v2 + 1);
  }
  else if ( (!(unsigned int)IS_DBCS_ENABLED() || !IsDBCSLeadByte((BYTE)TestChar))
         && RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, (const CHAR *)&TestChar, 1u) >= 0 )
  {
    LCMapStringW(0x400u, 0x200u, &UnicodeString, 1, &UnicodeString, 1);
    RtlUnicodeToMultiByteN((PCHAR)&TestChar, 1u, 0LL, &UnicodeString, 2u);
  }
  return TestChar;
}
