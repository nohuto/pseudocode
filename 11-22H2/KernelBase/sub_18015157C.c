/*
 * XREFs of sub_18015157C @ 0x18015157C
 * Callers:
 *     SetStateVersion @ 0x180152480 (SetStateVersion.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180154654 @ 0x180154654 (sub_180154654.c)
 */

__int64 __fastcall sub_18015157C(__int64 **a1)
{
  __int64 v2; // rcx
  int v4; // edi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **a1;
  if ( v2 )
  {
    v4 = sub_180154654(v2, *(unsigned int *)a1[1]);
    if ( v4 >= 0 )
    {
      return 0LL;
    }
    else
    {
      sub_180015A00(
        (int)retaddr,
        230,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        v4,
        "SetStateVersion %u",
        *(_DWORD *)a1[1]);
      return (unsigned int)v4;
    }
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      227,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      -2147024890);
    return 2147942406LL;
  }
}
