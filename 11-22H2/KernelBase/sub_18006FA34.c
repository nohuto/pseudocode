/*
 * XREFs of sub_18006FA34 @ 0x18006FA34
 * Callers:
 *     sub_18006F900 @ 0x18006F900 (sub_18006F900.c)
 * Callees:
 *     sub_180007940 @ 0x180007940 (sub_180007940.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 */

LSTATUS __fastcall sub_18006FA34(__int64 a1)
{
  int v2; // eax
  __int64 v3; // r8
  __int64 v4; // rcx
  _WORD *v5; // rax
  __int64 v6; // r9
  __int64 v7; // rax
  char *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  signed __int64 v11; // r9
  __int16 v12; // ax
  char *v13; // rax
  HKEY *v14; // rbx
  LSTATUS result; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = sub_180007940(**(_WORD ***)a1, **(_QWORD **)(a1 + 8), ***(_QWORD ***)(a1 + 16));
  if ( v2 < 0 )
    return sub_180152BD4(
             retaddr,
             1245LL,
             "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (unsigned int)v2,
             "RtlStringCchCopyW");
  v3 = **(_QWORD **)(a1 + 8);
  if ( (unsigned __int64)(v3 - 1) > 0x7FFFFFFE )
  {
    v6 = 3221225485LL;
    return sub_180152BD4(
             retaddr,
             1248LL,
             "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             v6,
             "RtlStringCchCatW");
  }
  v4 = **(_QWORD **)(a1 + 8);
  v5 = **(_WORD ***)a1;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  v6 = v4 == 0 ? 0xC000000D : 0;
  if ( v4 )
    v7 = v3 - v4;
  else
    v7 = 0LL;
  if ( v4 )
  {
    v8 = (char *)(**(_QWORD **)a1 + 2 * v7);
    v9 = v3 - v7;
    if ( v3 != v7 )
    {
      v10 = 2147483646LL;
      v11 = (char *)L"\\PSR" - v8;
      do
      {
        if ( !v10 )
          break;
        v12 = *(_WORD *)&v8[v11];
        if ( !v12 )
          break;
        *(_WORD *)v8 = v12;
        --v10;
        v8 += 2;
        --v9;
      }
      while ( v9 );
    }
    v13 = v8 - 2;
    if ( v9 )
      v13 = v8;
    v6 = v9 == 0 ? 0x80000005 : 0;
    *(_WORD *)v13 = 0;
  }
  if ( (int)v6 < 0 )
    return sub_180152BD4(
             retaddr,
             1248LL,
             "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             v6,
             "RtlStringCchCatW");
  v14 = *(HKEY **)(a1 + 40);
  sub_18001AA0C(v14, 0LL);
  result = RegOpenKeyExInternalW(**(HKEY **)(a1 + 24), **(PCWSTR **)a1, 0, **(_DWORD **)(a1 + 32), v14, 0LL);
  if ( result == 2 )
    return -2147024894;
  if ( result )
    return sub_180015AB8(
             (int)retaddr,
             1256,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             result,
             "RegOpenKeyExW");
  return result;
}
