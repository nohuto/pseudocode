/*
 * XREFs of sub_1C002DDC0 @ 0x1C002DDC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C002EF54 @ 0x1C002EF54 (sub_1C002EF54.c)
 *     sub_1C002F45C @ 0x1C002F45C (sub_1C002F45C.c)
 */

ULONG_PTR __fastcall sub_1C002DDC0(ULONG_PTR a1, __int64 a2)
{
  ULONG_PTR v4; // rbx
  ULONG_PTR BugCheckParameter2; // [rsp+30h] [rbp+8h] BYREF

  BugCheckParameter2 = 0LL;
  sub_1C00117B0(a1, *(_DWORD *)a1, 0x43737542u);
  sub_1C002F45C(&BugCheckParameter2, *(_QWORD *)(a1 + 48), a2);
  v4 = BugCheckParameter2;
  if ( BugCheckParameter2 )
  {
    sub_1C00117B0(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x43737542u);
    sub_1C002EF54(v4);
  }
  return v4;
}
