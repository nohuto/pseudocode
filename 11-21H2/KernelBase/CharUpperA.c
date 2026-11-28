/*
 * XREFs of CharUpperA @ 0x180072B60
 * Callers:
 *     PathMatchSingleSpec_0 @ 0x180113190 (PathMatchSingleSpec_0.c)
 * Callees:
 *     IS_DBCS_ENABLED @ 0x18004A128 (IS_DBCS_ENABLED.c)
 *     IsDBCSLeadByte @ 0x18004A280 (IsDBCSLeadByte.c)
 *     LCMapStringW @ 0x18004CD90 (LCMapStringW.c)
 *     CharUpperBuffA @ 0x180072BB0 (CharUpperBuffA.c)
 */

LPSTR __stdcall CharUpperA(LPSTR lpsz)
{
  __int64 v1; // rax
  CHAR *TestChar; // [rsp+40h] [rbp+8h] BYREF
  WCHAR UnicodeString; // [rsp+48h] [rbp+10h] BYREF

  TestChar = lpsz;
  if ( !lpsz )
    return 0LL;
  if ( ((unsigned __int64)lpsz & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v1 = -1LL;
    do
      ++v1;
    while ( lpsz[v1] );
    CharUpperBuffA(lpsz, v1 + 1);
  }
  else if ( (!(unsigned int)IS_DBCS_ENABLED() || !IsDBCSLeadByte((BYTE)TestChar))
         && RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, (const CHAR *)&TestChar, 1u) >= 0 )
  {
    LCMapStringW(0x400u, 0x200u, &UnicodeString, 1, &UnicodeString, 1);
    RtlUnicodeToMultiByteN((PCHAR)&TestChar, 1u, 0LL, &UnicodeString, 2u);
  }
  return TestChar;
}
