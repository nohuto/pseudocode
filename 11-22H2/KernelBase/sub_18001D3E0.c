/*
 * XREFs of sub_18001D3E0 @ 0x18001D3E0
 * Callers:
 *     AppContainerLookupDisplayNameMrtReference @ 0x18000A5D0 (AppContainerLookupDisplayNameMrtReference.c)
 *     sub_18001CC94 @ 0x18001CC94 (sub_18001CC94.c)
 *     sub_18001CEC8 @ 0x18001CEC8 (sub_18001CEC8.c)
 *     sub_18001D350 @ 0x18001D350 (sub_18001D350.c)
 *     sub_1800A8E10 @ 0x1800A8E10 (sub_1800A8E10.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18002B544 @ 0x18002B544 (sub_18002B544.c)
 */

__int64 __fastcall sub_18001D3E0(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  int v5; // eax
  unsigned int v6; // esi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  if ( a2 <= ((*(_DWORD *)(a1 + 16) - 1) & (unsigned int)-(*(_DWORD *)(a1 + 16) != 0))
    || (v5 = sub_18002B544(a1, a2), v6 = v5, v5 >= 0) )
  {
    *(_DWORD *)a1 = v3;
    if ( (_DWORD)v3 )
      *(_WORD *)(*(_QWORD *)(a1 + 8) + 2 * v3) = 0;
    return 0LL;
  }
  else
  {
    sub_180015C60((int)retaddr, 464, (int)"onecore\\base\\appmodel\\common\\widestring.cpp", v5);
    return v6;
  }
}
