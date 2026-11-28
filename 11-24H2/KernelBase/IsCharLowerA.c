/*
 * XREFs of IsCharLowerA @ 0x18012C7E0
 * Callers:
 *     CharUpperW @ 0x1800B6010 (CharUpperW.c)
 *     CharUpperBuffA @ 0x1800BE370 (CharUpperBuffA.c)
 *     CharUpperBuffW @ 0x1800C99F0 (CharUpperBuffW.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180039210 (IsDBCSLeadByte.c)
 *     GetStringTypeW @ 0x18008EE40 (GetStringTypeW.c)
 *     IS_DBCS_ENABLED @ 0x1800BE330 (IS_DBCS_ENABLED.c)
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
