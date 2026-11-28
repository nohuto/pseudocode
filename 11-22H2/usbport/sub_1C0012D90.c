/*
 * XREFs of sub_1C0012D90 @ 0x1C0012D90
 * Callers:
 *     sub_1C0016910 @ 0x1C0016910 (sub_1C0016910.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00168B4 @ 0x1C00168B4 (sub_1C00168B4.c)
 *     sub_1C003586C @ 0x1C003586C (sub_1C003586C.c)
 */

__int64 __fastcall sub_1C0012D90(__int64 a1)
{
  ULONG_PTR v1; // rbx
  int v3; // r15d
  KIRQL v4; // r13
  _QWORD *i; // rdi
  int v6; // eax

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1312));
  for ( i = *(_QWORD **)(v1 + 1296); i != (_QWORD *)(v1 + 1296); i = (_QWORD *)*i )
  {
    sub_1C00117B0((ULONG_PTR)(i - 4), *((_DWORD *)i - 8), 0x43737542u);
    if ( *((_DWORD *)i - 1) == 1 && *((_DWORD *)i - 7) == 1 )
    {
      v3 = 1;
      break;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1312), v4);
  v6 = *(_DWORD *)(v1 + 1676);
  if ( v3 )
  {
    *(_DWORD *)(v1 + 1676) = v6 | 1;
    return sub_1C003586C(a1, 0LL);
  }
  else
  {
    *(_DWORD *)(v1 + 1676) = v6 & 0xFFFFFFFE;
    return sub_1C00168B4(a1);
  }
}
