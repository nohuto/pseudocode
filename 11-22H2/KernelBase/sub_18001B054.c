/*
 * XREFs of sub_18001B054 @ 0x18001B054
 * Callers:
 *     sub_1800170A8 @ 0x1800170A8 (sub_1800170A8.c)
 * Callees:
 *     sub_180007940 @ 0x180007940 (sub_180007940.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001C654 @ 0x18001C654 (sub_18001C654.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 */

__int64 __fastcall sub_18001B054(__int64 a1)
{
  _WORD *v2; // rcx
  int v3; // eax
  __int64 v4; // r11
  _QWORD *v5; // rbx
  __int64 v6; // r10
  __int64 v7; // rcx
  _WORD *v8; // rax
  __int64 v9; // r9
  __int64 v10; // rax
  char *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  signed __int64 v14; // r9
  __int16 v15; // ax
  char *v16; // rax
  int v17; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(_WORD ***)a1;
  if ( !v2 )
  {
    sub_180015A00(
      (int)retaddr,
      1522,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      -2147024882,
      "RtlAllocateHeap");
    return 2147942414LL;
  }
  v3 = sub_180007940(
         v2,
         (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL) + 1),
         *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL));
  if ( v3 < 0 )
    return sub_180152BD4(
             retaddr,
             1526LL,
             "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (unsigned int)v3,
             "RtlStringCchCopyW");
  v5 = *(_QWORD **)v4;
  v6 = **(_QWORD **)(v4 + 16) + 1LL;
  if ( **(_QWORD **)(v4 + 16) > 0x7FFFFFFEuLL )
  {
    v9 = 3221225485LL;
    return sub_180152BD4(
             retaddr,
             1530LL,
             "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             v9,
             "RtlStringCchCatW SYSTEM_APP_DATA");
  }
  v7 = **(_QWORD **)(v4 + 16) + 1LL;
  v8 = **(_WORD ***)v4;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v7;
  }
  while ( v7 );
  v9 = v7 == 0 ? 0xC000000D : 0;
  if ( v7 )
    v10 = v6 - v7;
  else
    v10 = 0LL;
  if ( v7 )
  {
    v11 = (char *)(**(_QWORD **)v4 + 2 * v10);
    v12 = v6 - v10;
    if ( v6 != v10 )
    {
      v13 = 2147483646LL;
      v14 = (char *)L"\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\SystemAppData\\"
          - v11;
      do
      {
        if ( !v13 )
          break;
        v15 = *(_WORD *)&v11[v14];
        if ( !v15 )
          break;
        *(_WORD *)v11 = v15;
        --v13;
        v11 += 2;
        --v12;
      }
      while ( v12 );
    }
    v16 = v11 - 2;
    if ( v12 )
      v16 = v11;
    v9 = v12 == 0 ? 0x80000005 : 0;
    *(_WORD *)v16 = 0;
  }
  if ( (int)v9 < 0 )
    return sub_180152BD4(
             retaddr,
             1530LL,
             "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             v9,
             "RtlStringCchCatW SYSTEM_APP_DATA");
  v17 = sub_18001C654(*v5, v6, *(_QWORD *)(*(_QWORD *)(v4 + 8) + 24LL));
  if ( v17 < 0 )
    return sub_180152BD4(
             retaddr,
             1534LL,
             "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (unsigned int)v17,
             "RtlStringCchCatW family");
  else
    return 0LL;
}
