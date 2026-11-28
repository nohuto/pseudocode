/*
 * XREFs of sub_1C002F5EC @ 0x1C002F5EC
 * Callers:
 *     sub_1C002F6F0 @ 0x1C002F6F0 (sub_1C002F6F0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C002EF54 @ 0x1C002EF54 (sub_1C002EF54.c)
 *     sub_1C002F45C @ 0x1C002F45C (sub_1C002F45C.c)
 */

__int64 __fastcall sub_1C002F5EC(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  __int64 v6; // rbp
  int *v7; // rbx
  __int64 result; // rax
  ULONG_PTR v9; // rbx
  __int64 v10; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp+8h] BYREF

  BugCheckParameter2 = a1;
  v3 = *(_QWORD *)(a2 + 64);
  BugCheckParameter2 = 0LL;
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F445052u);
  v6 = *(_QWORD *)(a3 + 184);
  v7 = *(int **)(v6 + 32);
  if ( !v7 )
    v7 = *(int **)(v3 + 1024);
  sub_1C00117B0((ULONG_PTR)v7, *v7, 0x48766544u);
  result = sub_1C002F45C(&BugCheckParameter2, a2, v7);
  if ( (int)result >= 0 )
  {
    v9 = BugCheckParameter2;
    sub_1C00117B0(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x43737542u);
    v10 = *(_QWORD *)(v6 + 24);
    *(_QWORD *)(v10 + 16) = sub_1C002F440;
    *(_QWORD *)(v10 + 24) = sub_1C002F420;
    *(_QWORD *)(v10 + 32) = sub_1C001E000;
    *(_QWORD *)(v10 + 40) = sub_1C001EAD0;
    *(_QWORD *)(v10 + 48) = sub_1C001E7F0;
    *(_QWORD *)(v10 + 56) = sub_1C0040F70;
    *(_QWORD *)(v10 + 8) = v9;
    *(_DWORD *)v10 = 64;
    sub_1C002EF54(v9, 11);
    return 0LL;
  }
  return result;
}
