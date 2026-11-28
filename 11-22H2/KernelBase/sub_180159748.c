/*
 * XREFs of sub_180159748 @ 0x180159748
 * Callers:
 *     sub_180158744 @ 0x180158744 (sub_180158744.c)
 *     sub_180158788 @ 0x180158788 (sub_180158788.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

__int64 __fastcall sub_180159748(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v5; // rbx
  void *v6; // rsi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( a2 > v2 )
  {
    if ( v2 == 0x3FFFFFFF )
      return 2147483659LL;
    if ( v2 )
      v5 = ((3 * v2) >> 1) + 1;
    else
      v5 = 16LL;
    if ( a2 > v5 )
      v5 = a2;
    if ( v5 > 0x3FFFFFFF )
      v5 = 0x3FFFFFFFLL;
    v7 = 0LL;
    sub_18000EB5C(8 * v5, &v7);
    v6 = v7;
    if ( !v7 )
      return 2147942414LL;
    if ( *(_QWORD *)a1 )
    {
      memmove(v7, *(const void **)a1, 8LL * *(_QWORD *)(a1 + 16));
      AppXFreeMemory_0(*(PVOID *)a1);
    }
    *(_QWORD *)a1 = v6;
    *(_QWORD *)(a1 + 8) = v5;
  }
  return 0LL;
}
