/*
 * XREFs of sub_1C002EA00 @ 0x1C002EA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

LONG_PTR __fastcall sub_1C002EA00(ULONG_PTR a1)
{
  ULONG_PTR v2; // rbx
  _QWORD *v3; // rdi
  ULONG_PTR v4; // rbx
  LONG_PTR result; // rax
  void *v6; // rdi

  sub_1C00117B0(a1, *(_DWORD *)a1, 0x43737542u);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C00117B0(v2, *(_DWORD *)v2, 0x4F445052u);
  v3 = *(_QWORD **)(v2 + 16);
  v4 = v3[8];
  sub_1C00117B0(v4, *(_DWORD *)v4, 0x4F444648u);
  *(_DWORD *)(v4 + 5960) = 0;
  *(_QWORD *)(v4 + 5952) = 0LL;
  result = ObfReferenceObject(v3);
  v6 = (void *)_InterlockedExchange64(&qword_1C00496C0, (__int64)v3);
  if ( v6 )
    return ObfDereferenceObject(v6);
  return result;
}
