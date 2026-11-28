/*
 * XREFs of sub_180154E44 @ 0x180154E44
 * Callers:
 *     sub_180155164 @ 0x180155164 (sub_180155164.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_180154E44(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  __int64 v8; // rax
  void *v9; // rsi
  unsigned int v10; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  void *v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v4 = v2 + a2;
  if ( v2 + a2 < v2 )
  {
    v10 = -2147024362;
    sub_180015A00(
      (int)retaddr,
      398,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
      -2147024362,
      "SizeTAdd %u",
      a2);
    return v10;
  }
  v5 = *(_QWORD *)(a1 + 8);
  if ( v4 <= v5 )
    return 0LL;
  v6 = 2 * v5;
  v7 = 16LL;
  if ( v6 < v4 )
    v6 = v4;
  if ( v6 >= 0x10 )
    v7 = v6;
  v13 = 0LL;
  v8 = 8 * v7;
  if ( !is_mul_ok(v7, 8uLL) )
    v8 = -1LL;
  sub_18000EB5C(v8, &v13);
  v9 = v13;
  if ( v13 )
  {
    memcpy(v13, *(const void **)a1, 8LL * *(_QWORD *)(a1 + 16));
    AppXFreeMemory_0(*(PVOID *)a1);
    *(_QWORD *)a1 = v9;
    *(_QWORD *)(a1 + 8) = v7;
    return 0LL;
  }
  v10 = -2147024882;
  sub_180015A00(
    (int)retaddr,
    405,
    (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
    -2147024882,
    "new %u",
    v7);
  return v10;
}
