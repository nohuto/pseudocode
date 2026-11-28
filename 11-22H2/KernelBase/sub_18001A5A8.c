/*
 * XREFs of sub_18001A5A8 @ 0x18001A5A8
 * Callers:
 *     sub_180017E30 @ 0x180017E30 (sub_180017E30.c)
 *     sub_18001914C @ 0x18001914C (sub_18001914C.c)
 *     sub_18001A434 @ 0x18001A434 (sub_18001A434.c)
 *     sub_18001AC14 @ 0x18001AC14 (sub_18001AC14.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001A654 @ 0x18001A654 (sub_18001A654.c)
 *     sub_18001A870 @ 0x18001A870 (sub_18001A870.c)
 */

__int64 __fastcall sub_18001A5A8(__int64 a1, char *a2, _QWORD *a3)
{
  int v6; // ebx
  unsigned int v7; // edi
  _DWORD *v8; // rbx
  unsigned __int16 *v9; // rax
  int v10; // edx
  int v11; // ecx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v6 = sub_18001A870(a2);
  if ( v6 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      406,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      v6,
      "ValidateSettingNameInAtom %ws",
      a2);
    return (unsigned int)v6;
  }
  else
  {
    v7 = 0;
    *a3 = 0LL;
    if ( *(_DWORD *)(a1 + 4) )
    {
      while ( 1 )
      {
        v8 = (_DWORD *)(*(_QWORD *)(a1 + 16) + v7);
        sub_18001A654(a1, v8);
        v9 = (unsigned __int16 *)a2;
        do
        {
          v10 = *(unsigned __int16 *)((char *)v9 + (char *)(v8 + 3) - a2);
          v11 = *v9 - v10;
          if ( v11 )
            break;
          ++v9;
        }
        while ( v10 );
        if ( !v11 )
          break;
        v7 += (*v8 + 7) & 0xFFFFFFF8;
        if ( v7 >= *(_DWORD *)(a1 + 4) )
          return 0LL;
      }
      *a3 = v8;
    }
    return 0LL;
  }
}
