/*
 * XREFs of sub_1C0027CF4 @ 0x1C0027CF4
 * Callers:
 *     sub_1C0027550 @ 0x1C0027550 (sub_1C0027550.c)
 *     sub_1C002A058 @ 0x1C002A058 (sub_1C002A058.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C003FA0C @ 0x1C003FA0C (sub_1C003FA0C.c)
 */

void __fastcall sub_1C0027CF4(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx
  _QWORD *v5; // rdi
  __int64 v6; // rbp
  _QWORD **v7; // rdi
  _QWORD *v8; // rdx
  _QWORD *v9; // rax
  _QWORD **v10; // rbx
  _QWORD *v11; // rdx
  _QWORD *v12; // rax

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(v1 + 2168);
  if ( v3 )
  {
    sub_1C003FA0C(a1, v3);
    *(_QWORD *)(v1 + 2168) = 0LL;
  }
  v4 = *(_QWORD *)(v1 + 2160);
  if ( v4 )
  {
    sub_1C003FA0C(a1, v4);
    *(_QWORD *)(v1 + 2160) = 0LL;
  }
  v5 = (_QWORD *)(v1 + 2176);
  v6 = 8LL;
  do
  {
    if ( *v5 )
    {
      sub_1C003FA0C(a1, *v5);
      *v5 = 0LL;
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  v7 = (_QWORD **)(v1 + 2240);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == v7 )
      break;
    if ( (_QWORD **)v8[1] != v7 || (v9 = (_QWORD *)*v8, *(_QWORD **)(*v8 + 8LL) != v8) )
LABEL_19:
      __fastfail(3u);
    *v7 = v9;
    v9[1] = v7;
    sub_1C003FA0C(a1, v8 - 1);
  }
  v10 = (_QWORD **)(v1 + 2256);
  while ( 1 )
  {
    v11 = *v10;
    if ( *v10 == v10 )
      break;
    if ( (_QWORD **)v11[1] != v10 )
      goto LABEL_19;
    v12 = (_QWORD *)*v11;
    if ( *(_QWORD **)(*v11 + 8LL) != v11 )
      goto LABEL_19;
    *v10 = v12;
    v12[1] = v10;
    sub_1C003FA0C(a1, v11 - 1);
  }
}
