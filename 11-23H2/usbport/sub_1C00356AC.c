/*
 * XREFs of sub_1C00356AC @ 0x1C00356AC
 * Callers:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 *     sub_1C0014D90 @ 0x1C0014D90 (sub_1C0014D90.c)
 * Callees:
 *     sub_1C0001FD4 @ 0x1C0001FD4 (sub_1C0001FD4.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001F36C @ 0x1C001F36C (sub_1C001F36C.c)
 *     sub_1C00264D0 @ 0x1C00264D0 (sub_1C00264D0.c)
 *     sub_1C003187C @ 0x1C003187C (sub_1C003187C.c)
 *     sub_1C00339BC @ 0x1C00339BC (sub_1C00339BC.c)
 */

void __fastcall sub_1C00356AC(_QWORD *Object, __int64 a2)
{
  int *v2; // rdi
  int *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax

  v2 = (int *)Object[8];
  sub_1C00117B0((ULONG_PTR)v2, *v2, 0x4F444648u);
  v5 = *(int **)(a2 + 64);
  sub_1C00117B0((ULONG_PTR)v5, *v5, 0x4F445052u);
  v6 = Object[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1346916947;
    v8 = v2[16];
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_QWORD *)(v7 + 8) = v8;
  }
  sub_1C0001FD4((ULONG_PTR)v2, 0);
  if ( (v2[330] & 0x10) != 0 )
  {
    if ( (v2[332] & 0x8000) == 0 )
      sub_1C00264D0((__int64)v2);
    v5[278] = 0;
    sub_1C003187C(Object);
  }
  sub_1C00339BC((__int64)v5);
  sub_1C001F36C((__int64)Object);
}
