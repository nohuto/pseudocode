/*
 * XREFs of IsCharLowerW @ 0x1800F4230
 * Callers:
 *     <none>
 * Callees:
 *     GetStringTypeW @ 0x18004A8C0 (GetStringTypeW.c)
 *     IsCharLowerA @ 0x180124C30 (IsCharLowerA.c)
 */

BOOL __stdcall IsCharLowerW(WCHAR ch)
{
  WCHAR SrcStr; // [rsp+30h] [rbp+8h] BYREF
  WORD CharType; // [rsp+38h] [rbp+10h] BYREF

  SrcStr = ch;
  if ( GetStringTypeW(1u, &SrcStr, 1, &CharType) )
  {
    if ( (CharType & 2) != 0 )
      return 1;
  }
  else if ( SrcStr <= 0xFFu )
  {
    return IsCharLowerA(SrcStr);
  }
  return 0;
}
