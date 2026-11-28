/*
 * XREFs of sub_1C0033460 @ 0x1C0033460
 * Callers:
 *     sub_1C0009A00 @ 0x1C0009A00 (sub_1C0009A00.c)
 *     sub_1C003A1C0 @ 0x1C003A1C0 (sub_1C003A1C0.c)
 * Callees:
 *     sub_1C0006490 @ 0x1C0006490 (sub_1C0006490.c)
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

__int64 __fastcall sub_1C0033460(__int64 a1, ULONG_PTR a2, char a3)
{
  ULONG_PTR v3; // rdi
  _QWORD **v7; // r9
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  char v10; // bl
  _QWORD **v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // r8
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = (_QWORD **)(a2 + 376);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == v7 )
      break;
    if ( (_QWORD **)v8[1] != v7 || (v9 = (_QWORD *)*v8, *(_QWORD **)(*v8 + 8LL) != v8) )
LABEL_12:
      __fastfail(3u);
    *v7 = v9;
    v9[1] = v7;
    *v8 = 0LL;
    v8[1] = 0LL;
  }
  v10 = 0;
  v11 = (_QWORD **)(a2 + 392);
  while ( 1 )
  {
    v12 = *v11;
    if ( *v11 == v11 )
      break;
    if ( (_QWORD **)v12[1] != v11 )
      goto LABEL_12;
    v13 = (_QWORD *)*v12;
    if ( *(_QWORD **)(*v12 + 8LL) != v12 )
      goto LABEL_12;
    *v11 = v13;
    v13[1] = v11;
    *v12 = 0LL;
    v12[1] = 0LL;
    v14 = v12 - 2;
    v15 = *(_QWORD **)(v3 + 4400);
    if ( *v15 != v3 + 4392 )
      goto LABEL_12;
    *v14 = v3 + 4392;
    v10 = 1;
    v14[1] = v15;
    *v15 = v14;
    *(_QWORD *)(v3 + 4400) = v14;
  }
  result = sub_1C000BF50(a1, a2, 23LL, 0LL, 0LL, 0LL);
  if ( v10 && a3 )
    return sub_1C0006490(a1, v3 + 3912);
  return result;
}
