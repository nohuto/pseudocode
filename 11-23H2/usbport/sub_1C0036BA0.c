/*
 * XREFs of sub_1C0036BA0 @ 0x1C0036BA0
 * Callers:
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 * Callees:
 *     sub_1C0010650 @ 0x1C0010650 (sub_1C0010650.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0012484 @ 0x1C0012484 (sub_1C0012484.c)
 */

__int64 __fastcall sub_1C0036BA0(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rbx
  int v5; // esi
  KIRQL v6; // r14
  _DWORD *v7; // rax
  ULONG_PTR v9; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 64);
  v5 = -1073741810;
  sub_1C00117B0(v2, *(_DWORD *)v2, 0x4F444648u);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1056));
  sub_1C00117B0(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  v7 = sub_1C0010650(a1);
  if ( v7 )
  {
    *(_DWORD *)(a2 + 504) = 0;
    LODWORD(v9) = 1919504453;
    v5 = sub_1C0012484(a1, a2, (int)v7 + 1032, (int)v7, v9);
    if ( v5 >= 0 )
      *(_DWORD *)(a2 + 504) = 2;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1056), v6);
  return (unsigned int)v5;
}
