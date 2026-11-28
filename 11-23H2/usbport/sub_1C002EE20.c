/*
 * XREFs of sub_1C002EE20 @ 0x1C002EE20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

char __fastcall sub_1C002EE20(ULONG_PTR a1)
{
  __int64 v2; // rax

  sub_1C00117B0(a1, *(_DWORD *)a1, 0x43737542u);
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
    LOBYTE(v2) = *(_DWORD *)(v2 + 128) == 2;
  return v2;
}
