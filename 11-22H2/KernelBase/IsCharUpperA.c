/*
 * XREFs of IsCharUpperA @ 0x18012C3C0
 * Callers:
 *     CharLowerBuffW @ 0x180024510 (CharLowerBuffW.c)
 *     CharLowerBuffA @ 0x1800AA180 (CharLowerBuffA.c)
 *     IsCharUpperW @ 0x18012BEC0 (IsCharUpperW.c)
 * Callees:
 *     GetStringTypeW @ 0x18004A9D0 (GetStringTypeW.c)
 *     IsDBCSLeadByte @ 0x180058F50 (IsDBCSLeadByte.c)
 *     sub_1800810EC @ 0x1800810EC (sub_1800810EC.c)
 */

BOOL __stdcall IsCharUpperA(CHAR ch)
{
  BYTE TestChar; // [rsp+40h] [rbp+8h] BYREF
  WCHAR UnicodeString; // [rsp+48h] [rbp+10h] BYREF
  WORD CharType; // [rsp+50h] [rbp+18h] BYREF

  TestChar = ch;
  CharType = 0;
  UnicodeString = 0;
  if ( (unsigned int)sub_1800810EC() && IsDBCSLeadByte(TestChar) )
    return 0;
  RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, (const CHAR *)&TestChar, 1u);
  GetStringTypeW(1u, &UnicodeString, 1, &CharType);
  return CharType & 1;
}
