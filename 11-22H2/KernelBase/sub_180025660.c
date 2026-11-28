/*
 * XREFs of sub_180025660 @ 0x180025660
 * Callers:
 *     sub_180025440 @ 0x180025440 (sub_180025440.c)
 *     sub_18015F61C @ 0x18015F61C (sub_18015F61C.c)
 *     sub_1801677F8 @ 0x1801677F8 (sub_1801677F8.c)
 *     sub_18016872C @ 0x18016872C (sub_18016872C.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800256E0 @ 0x1800256E0 (sub_1800256E0.c)
 *     sub_1800AA278 @ 0x1800AA278 (sub_1800AA278.c)
 */

__int64 sub_180025660(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rdi
  int v4; // esi
  int v5; // ebx
  int v6; // r8d
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  __int64 v12; // [rsp+60h] [rbp+28h]
  _BYTE *v13; // [rsp+68h] [rbp+30h]
  va_list va1; // [rsp+70h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  v12 = va_arg(va1, _QWORD);
  v13 = va_arg(va1, _BYTE *);
  v3 = (__int64)v13;
  v4 = a1;
  *v13 = 0;
  if ( a3 )
  {
    v10 = 0LL;
    v5 = sub_1800256E0(a1, a2, a3, (__int64 *)va);
    if ( v5 < 0 )
    {
      v8 = 216;
    }
    else
    {
      if ( !v10 )
        return 0LL;
      v5 = sub_1800AA278(v4, v10, v6, v12, v3);
      if ( v5 >= 0 )
        return 0LL;
      v8 = 219;
    }
  }
  else
  {
    v5 = -2147024809;
    v8 = 213;
  }
  sub_180013598(
    (int)retaddr,
    v8,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
    v5);
  return (unsigned int)v5;
}
