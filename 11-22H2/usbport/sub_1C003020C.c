/*
 * XREFs of sub_1C003020C @ 0x1C003020C
 * Callers:
 *     sub_1C0027778 @ 0x1C0027778 (sub_1C0027778.c)
 *     sub_1C00279D8 @ 0x1C00279D8 (sub_1C00279D8.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C003AC50 @ 0x1C003AC50 (sub_1C003AC50.c)
 */

__int64 __fastcall sub_1C003020C(__int64 a1, ULONG_PTR a2, _QWORD *a3)
{
  __int64 v6; // rdi
  unsigned int v7; // esi
  ULONG_PTR v8; // rbx
  KSPIN_LOCK *v9; // rbp
  KIRQL v10; // al
  __int64 v11; // rbx
  KIRQL v12; // r12
  __int64 result; // rax

  v6 = 0LL;
  v7 = 0;
  sub_1C00117B0(a2, *(_DWORD *)a2, 0x43737542u);
  v8 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v8, *(_DWORD *)v8, 0x4F444648u);
  v9 = (KSPIN_LOCK *)(v8 + 1312);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 1312));
  v11 = *(_QWORD *)(a2 + 64);
  v12 = v10;
  if ( v11 )
  {
    sub_1C00117B0(*(_QWORD *)(a2 + 64), *(_DWORD *)v11, 0x48766544u);
    v6 = *(_QWORD *)(v11 + 56);
    if ( v6 )
    {
      v7 = sub_1C003AC50(a1, v6, a2, 1414820706LL);
      if ( (v7 & 0xC0000000) == 0xC0000000 )
        v6 = 0LL;
    }
  }
  KeReleaseSpinLock(v9, v12);
  result = v7;
  *a3 = v6;
  return result;
}
