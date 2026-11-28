/*
 * XREFs of sub_1C003B61C @ 0x1C003B61C
 * Callers:
 *     sub_1C002A058 @ 0x1C002A058 (sub_1C002A058.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

void __fastcall sub_1C003B61C(__int64 a1)
{
  ULONG_PTR v1; // rdi
  KIRQL v2; // al
  _QWORD *v3; // rbx
  __int64 v4; // r8
  _QWORD *v5; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v2 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v3 = (_QWORD *)(v1 + 5272);
  v4 = *(_QWORD *)(v1 + 5272);
  if ( *(_QWORD *)(v4 + 8) != v1 + 5272 || (v5 = *(_QWORD **)(v1 + 5280), (_QWORD *)*v5 != v3) )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  KeReleaseSpinLock(&SpinLock, v2);
  *(_DWORD *)(v1 + 1328) &= ~0x200u;
  *(_QWORD *)(v1 + 5280) = 0LL;
  *v3 = 0LL;
}
