/*
 * XREFs of IsCharLowerW @ 0x1800CC670
 * Callers:
 *     <none>
 * Callees:
 *     GetStringTypeW @ 0x18005B960 (GetStringTypeW.c)
 *     IsCharLowerA @ 0x1800F6FC0 (IsCharLowerA.c)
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
