/*
 * XREFs of IsCharLowerA @ 0x180124C30
 * Callers:
 *     CharUpperBuffW @ 0x180058BA0 (CharUpperBuffW.c)
 *     IsCharLowerW @ 0x1800F4230 (IsCharLowerW.c)
 *     CharUpperBuffA @ 0x180124970 (CharUpperBuffA.c)
 * Callees:
 *     GetStringTypeW @ 0x18004A8C0 (GetStringTypeW.c)
 *     IsDBCSLeadByte @ 0x180058E40 (IsDBCSLeadByte.c)
 *     IS_DBCS_ENABLED @ 0x180080FDC (IS_DBCS_ENABLED.c)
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
