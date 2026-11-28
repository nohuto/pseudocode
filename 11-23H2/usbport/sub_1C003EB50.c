/*
 * XREFs of sub_1C003EB50 @ 0x1C003EB50
 * Callers:
 *     sub_1C003DD8C @ 0x1C003DD8C (sub_1C003DD8C.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0015500 @ 0x1C0015500 (sub_1C0015500.c)
 *     sub_1C00158E0 @ 0x1C00158E0 (sub_1C00158E0.c)
 *     sub_1C003DBB8 @ 0x1C003DBB8 (sub_1C003DBB8.c)
 */

void __fastcall sub_1C003EB50(__int64 a1, __int64 a2, int *a3)
{
  ULONG_PTR v3; // r14
  _QWORD *v7; // rax
  _QWORD *v8; // rsi
  _DWORD *v9; // rdi
  __int64 v10; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = sub_1C00158E0(a1, 4);
  v8 = v7;
  if ( v7 )
  {
    v9 = (_DWORD *)v7[8];
    sub_1C00117B0((ULONG_PTR)v9, *v9, 0x4F445052u);
    v10 = a1;
    if ( v9[16] == 1 )
    {
      sub_1C003DBB8(a1, a3, (unsigned int *)(v3 + 444), v9 + 111);
      v10 = a1;
    }
    else
    {
      *(_DWORD *)(a2 + 4) = 9;
    }
    *(_DWORD *)(a2 + 12) = 50;
    sub_1C0015500(v10, v8, 4);
  }
  else
  {
    *(_DWORD *)(a2 + 12) = 50;
    *(_DWORD *)(a2 + 4) = 9;
  }
}
