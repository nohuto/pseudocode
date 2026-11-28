/*
 * XREFs of sub_1800024EC @ 0x1800024EC
 * Callers:
 *     sub_180002064 @ 0x180002064 (sub_180002064.c)
 * Callees:
 *     sub_18000315C @ 0x18000315C (sub_18000315C.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180159ACC @ 0x180159ACC (sub_180159ACC.c)
 *     sub_180166B84 @ 0x180166B84 (sub_180166B84.c)
 *     sub_180167458 @ 0x180167458 (sub_180167458.c)
 */

__int64 sub_1800024EC(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _BYTE *v3; // rdi
  int v4; // esi
  int v5; // eax
  int v6; // r8d
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  __int128 v14; // [rsp+30h] [rbp-30h] BYREF
  __int128 v15; // [rsp+40h] [rbp-20h]
  __int128 v16; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v18; // [rsp+88h] [rbp+28h] BYREF
  va_list va; // [rsp+88h] [rbp+28h]
  __int64 v20; // [rsp+90h] [rbp+30h]
  _BYTE *v21; // [rsp+98h] [rbp+38h]
  va_list va1; // [rsp+A0h] [rbp+40h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  v20 = va_arg(va1, _QWORD);
  v21 = va_arg(va1, _BYTE *);
  v3 = v21;
  v4 = a1;
  *v21 = 0;
  if ( !a2 )
  {
    v7 = -2147024809;
    sub_180013598(
      retaddr,
      1276LL,
      "onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      2147942487LL);
    return v7;
  }
  v18 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v5 = sub_18000315C(a1, a2, a3, (__int64 *)va);
  v7 = v5;
  if ( v5 < 0 )
  {
    v10 = 432LL;
LABEL_14:
    sub_180013598(
      retaddr,
      v10,
      "onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      (unsigned int)v5);
    v11 = v7;
    v12 = 1281LL;
LABEL_9:
    sub_180013598(
      retaddr,
      v12,
      "onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      v11);
    sub_180166B84(&v14);
    return v7;
  }
  if ( v18 )
  {
    v5 = sub_180167458(v4, v18, v6, (unsigned int)&v14, (__int64)v3);
    v7 = v5;
    if ( v5 < 0 )
    {
      v10 = 435LL;
      goto LABEL_14;
    }
  }
  if ( *v3 )
  {
    v13 = sub_180159ACC(v4, DWORD2(v15), 4, v20, (__int64)v3);
    v7 = v13;
    if ( v13 < 0 )
    {
      v11 = (unsigned int)v13;
      v12 = 1285LL;
      goto LABEL_9;
    }
  }
  v8 = *((_QWORD *)&v16 + 1);
  *((_QWORD *)&v16 + 1) = 0LL;
  if ( v8 )
    SRCache_Free();
  return 0LL;
}
