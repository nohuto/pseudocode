/*
 * XREFs of CharUpperA @ 0x18012BFA0
 * Callers:
 *     sub_1800FCB02 @ 0x1800FCB02 (sub_1800FCB02.c)
 * Callees:
 *     LCMapStringW @ 0x180035900 (LCMapStringW.c)
 *     IsDBCSLeadByte @ 0x180058F50 (IsDBCSLeadByte.c)
 *     sub_1800810EC @ 0x1800810EC (sub_1800810EC.c)
 *     CharUpperBuffA @ 0x18012C080 (CharUpperBuffA.c)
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
  else if ( (!(unsigned int)sub_1800810EC() || !IsDBCSLeadByte((BYTE)TestChar))
         && RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, (const CHAR *)&TestChar, 1u) >= 0 )
  {
    LCMapStringW(0x400u, 0x200u, &UnicodeString, 1, &UnicodeString, 1);
    RtlUnicodeToMultiByteN((PCHAR)&TestChar, 1u, 0LL, &UnicodeString, 2u);
  }
  return TestChar;
}
