/*
 * XREFs of sub_18001C160 @ 0x18001C160
 * Callers:
 *     sub_18001BFF8 @ 0x18001BFF8 (sub_18001BFF8.c)
 * Callees:
 *     sub_180007940 @ 0x180007940 (sub_180007940.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001C654 @ 0x18001C654 (sub_18001C654.c)
 *     sub_18001CB90 @ 0x18001CB90 (sub_18001CB90.c)
 *     sub_18001CBCC @ 0x18001CBCC (sub_18001CBCC.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 */

__int64 __fastcall sub_18001C160(PVOID **a1)
{
  __int64 v2; // rax
  _QWORD *v3; // rdi
  __int64 v4; // rsi
  _WORD *v5; // r9
  PVOID *v6; // rcx
  int v7; // eax
  PVOID *v8; // r11
  __int64 v9; // r10
  __int64 v10; // rcx
  _WORD *v11; // rax
  __int64 v12; // r9
  __int64 v13; // rax
  char *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  signed __int64 v17; // r9
  __int16 v18; // ax
  char *v19; // rax
  int v20; // eax
  int v21; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = sub_18001CB90((char *)*a1[1] + 1);
  v3 = *a1;
  v4 = v2;
  v5 = **a1;
  if ( v5 != (_WORD *)v2 )
  {
    v6 = *a1;
    if ( v5 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, **a1);
      v6 = *a1;
    }
    *v3 = v4;
    v5 = *v6;
  }
  if ( !v5 )
  {
    v21 = -2147024882;
    sub_180015A00(
      (int)retaddr,
      1645,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      -2147024882,
      "Allocate");
    return (unsigned int)v21;
  }
  v7 = sub_180007940(v5, (__int64)*a1[1] + 1, (__int64)a1[2][1]);
  if ( v7 < 0 )
    return sub_180152BD4(
             retaddr,
             1649LL,
             "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (unsigned int)v7,
             "RtlStringCchCopyW");
  v8 = *a1;
  v9 = (__int64)*a1[1] + 1;
  if ( (unsigned __int64)*a1[1] > 0x7FFFFFFE )
  {
    v12 = 3221225485LL;
    return sub_180152BD4(
             retaddr,
             1653LL,
             "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             v12,
             "RtlStringCchCatW PROFILE");
  }
  v10 = (__int64)*a1[1] + 1;
  v11 = **a1;
  do
  {
    if ( !*v11 )
      break;
    ++v11;
    --v10;
  }
  while ( v10 );
  v12 = v10 == 0 ? 0xC000000D : 0;
  if ( v10 )
    v13 = v9 - v10;
  else
    v13 = 0LL;
  if ( v10 )
  {
    v14 = (char *)**a1 + 2 * v13;
    v15 = v9 - v13;
    if ( v9 != v13 )
    {
      v16 = 2147483646LL;
      v17 = (char *)&xmmword_18029AF58 - v14;
      do
      {
        if ( !v16 )
          break;
        v18 = *(_WORD *)&v14[v17];
        if ( !v18 )
          break;
        *(_WORD *)v14 = v18;
        --v16;
        v14 += 2;
        --v15;
      }
      while ( v15 );
    }
    v19 = v14 - 2;
    if ( v15 )
      v19 = v14;
    v12 = v15 == 0 ? 0x80000005 : 0;
    *(_WORD *)v19 = 0;
  }
  if ( (int)v12 < 0 )
    return sub_180152BD4(
             retaddr,
             1653LL,
             "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             v12,
             "RtlStringCchCatW PROFILE");
  v20 = sub_18001C654(*v8, v9, a1[3][3]);
  if ( v20 >= 0 )
  {
    if ( !*(_DWORD *)a1[4] )
      return 0LL;
    v21 = sub_18001CBCC(a1[3], **a1, *a1[1]);
    if ( v21 >= 0 )
      return 0LL;
    sub_180015A00(
      (int)retaddr,
      1662,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v21,
      "AddRestrictedAppContainerPathIfNeccessary");
    return (unsigned int)v21;
  }
  return sub_180152BD4(
           retaddr,
           1657LL,
           "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (unsigned int)v20,
           "RtlStringCchCatW Family");
}
