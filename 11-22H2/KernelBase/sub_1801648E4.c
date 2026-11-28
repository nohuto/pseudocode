/*
 * XREFs of sub_1801648E4 @ 0x1801648E4
 * Callers:
 *     sub_18002B174 @ 0x18002B174 (sub_18002B174.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001CC14 @ 0x18001CC14 (sub_18001CC14.c)
 */

__int64 __fastcall sub_1801648E4(HKEY *a1, HKEY a2, const WCHAR *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_18001CC14(a1, a2, a3);
  v4 = v3;
  if ( (unsigned int)(v3 + 2147024894) <= 1 || v3 >= 0 )
    return 0LL;
  sub_180013598((int)retaddr, 73, (int)"onecore\\base\\appmodel\\common\\registrykey.cpp", v3);
  return v4;
}
