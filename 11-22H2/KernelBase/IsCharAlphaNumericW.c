/*
 * XREFs of IsCharAlphaNumericW @ 0x18004A4D0
 * Callers:
 *     sub_180134FDC @ 0x180134FDC (sub_180134FDC.c)
 * Callees:
 *     GetStringTypeW @ 0x18004A9D0 (GetStringTypeW.c)
 */

BOOL __stdcall IsCharAlphaNumericW(WCHAR ch)
{
  WCHAR SrcStr; // [rsp+30h] [rbp+8h] BYREF
  WORD CharType; // [rsp+38h] [rbp+10h] BYREF

  SrcStr = ch;
  if ( !GetStringTypeW(1u, &SrcStr, 1, &CharType) )
    return 0;
  if ( (CharType & 0x100) == 0 )
    return (CharType >> 2) & 1;
  CharType = 0;
  return !GetStringTypeW(4u, &SrcStr, 1, &CharType) || (CharType & 0x30) == 0;
}
