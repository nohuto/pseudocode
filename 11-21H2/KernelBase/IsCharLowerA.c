/*
 * XREFs of IsCharLowerA @ 0x1800F6FC0
 * Callers:
 *     CharUpperBuffW @ 0x1800498E0 (CharUpperBuffW.c)
 *     CharUpperBuffA @ 0x180072BB0 (CharUpperBuffA.c)
 *     IsCharLowerW @ 0x1800CC670 (IsCharLowerW.c)
 * Callees:
 *     IS_DBCS_ENABLED @ 0x18004A128 (IS_DBCS_ENABLED.c)
 *     IsDBCSLeadByte @ 0x18004A280 (IsDBCSLeadByte.c)
 *     GetStringTypeW @ 0x18005B960 (GetStringTypeW.c)
 */

BOOL __stdcall IsCharLowerA(CHAR ch)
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
  return (CharType >> 1) & 1;
}
