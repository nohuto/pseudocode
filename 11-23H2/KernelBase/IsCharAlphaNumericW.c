/*
 * XREFs of IsCharAlphaNumericW @ 0x18004A3C0
 * Callers:
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x18012D8CC (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 * Callees:
 *     GetStringTypeW @ 0x18004A8C0 (GetStringTypeW.c)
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
