/*
 * XREFs of sub_18001CBCC @ 0x18001CBCC
 * Callers:
 *     sub_18001C160 @ 0x18001C160 (sub_18001C160.c)
 *     sub_18006F484 @ 0x18006F484 (sub_18006F484.c)
 * Callees:
 *     sub_18001C654 @ 0x18001C654 (sub_18001C654.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 */

__int64 __fastcall sub_18001CBCC(__int64 a1, _WORD *a2, unsigned __int64 a3)
{
  int v3; // ebx
  __int64 v7; // r11
  unsigned __int64 v8; // r10
  _WORD *v9; // rax
  __int64 v10; // r9
  unsigned __int64 v11; // rax
  char *v12; // rdx
  unsigned __int64 v13; // rcx
  __int64 v14; // r8
  signed __int64 v15; // r9
  __int16 v16; // ax
  char *v17; // rax
  int v18; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a3;
  if ( !*(_DWORD *)a1 )
    return 0LL;
  v7 = a3 + 1;
  if ( a3 > 0x7FFFFFFE )
  {
    v10 = 3221225485LL;
    return sub_180152BD4(
             retaddr,
             1556LL,
             "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             v10,
             "RtlStringCchCatW PREFIX %u",
             v3);
  }
  v8 = a3 + 1;
  v9 = a2;
  do
  {
    if ( !*v9 )
      break;
    ++v9;
    --v8;
  }
  while ( v8 );
  v10 = v8 == 0 ? 0xC000000D : 0;
  if ( v8 )
    v11 = v7 - v8;
  else
    v11 = 0LL;
  if ( v8 )
  {
    v12 = (char *)&a2[v11];
    v13 = v7 - v11;
    if ( v7 != v11 )
    {
      v14 = 2147483646LL;
      v15 = (char *)L"\\AC\\#!" - v12;
      do
      {
        if ( !v14 )
          break;
        v16 = *(_WORD *)&v12[v15];
        if ( !v16 )
          break;
        *(_WORD *)v12 = v16;
        --v14;
        v12 += 2;
        --v13;
      }
      while ( v13 );
    }
    v17 = v12 - 2;
    if ( v13 )
      v17 = v12;
    v10 = v13 == 0 ? 0x80000005 : 0;
    *(_WORD *)v17 = 0;
  }
  if ( (int)v10 < 0 )
    return sub_180152BD4(
             retaddr,
             1556LL,
             "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             v10,
             "RtlStringCchCatW PREFIX %u",
             v3);
  v18 = sub_18001C654(a2, v7, *(_QWORD *)(a1 + 8));
  if ( v18 >= 0 )
    return 0LL;
  return sub_180152BD4(
           retaddr,
           1559LL,
           "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (unsigned int)v18,
           "RtlStringCchCatW RAC %u",
           v3);
}
