/*
 * XREFs of IsCharUpperA @ 0x180124CB0
 * Callers:
 *     CharLowerBuffW @ 0x180024510 (CharLowerBuffW.c)
 *     CharLowerBuffA @ 0x1800AA070 (CharLowerBuffA.c)
 *     IsCharUpperW @ 0x1801247B0 (IsCharUpperW.c)
 * Callees:
 *     GetStringTypeW @ 0x18004A8C0 (GetStringTypeW.c)
 *     IsDBCSLeadByte @ 0x180058E40 (IsDBCSLeadByte.c)
 *     IS_DBCS_ENABLED @ 0x180080FDC (IS_DBCS_ENABLED.c)
 */

BOOL __stdcall IsCharUpperA(CHAR ch)
{
  BYTE TestChar; // [rsp+40h] [rbp+8h] BYREF
  WCHAR UnicodeString; // [rsp+48h] [rbp+10h] BYREF
  WORD CharType; // [rsp+50h] [rbp+18h] BYREF

  TestChar = ch;
  CharType = 0;
  UnicodeString = 0;
  if ( (unsigned int)IS_DBCS_ENABLED() && IsDBCSLeadByte(TestChar) )
    return 0;
  RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, (const CHAR *)&TestChar, 1u);
  GetStringTypeW(1u, &UnicodeString, 1, &CharType);
  return CharType & 1;
}
