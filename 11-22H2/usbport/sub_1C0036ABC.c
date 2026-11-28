/*
 * XREFs of sub_1C0036ABC @ 0x1C0036ABC
 * Callers:
 *     sub_1C0016E08 @ 0x1C0016E08 (sub_1C0016E08.c)
 *     sub_1C00373AC @ 0x1C00373AC (sub_1C00373AC.c)
 * Callees:
 *     sub_1C0010650 @ 0x1C0010650 (sub_1C0010650.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C00126A8 @ 0x1C00126A8 (sub_1C00126A8.c)
 */

void __fastcall sub_1C0036ABC(__int64 a1)
{
  ULONG_PTR v1; // rbx
  KSPIN_LOCK *v3; // rbp
  KIRQL v4; // r14
  _DWORD *v5; // rax
  _DWORD *v6; // rbx
  ULONG_PTR v7; // rcx
  ULONG_PTR v8; // rdi

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = (KSPIN_LOCK *)(v1 + 1056);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1056));
  v5 = sub_1C0010650(a1);
  v6 = v5;
  if ( v5 )
  {
    v7 = *((_QWORD *)v5 + 129);
    if ( v7 )
    {
      v8 = sub_1C00117CC(v7);
      sub_1C00117B0(v8, *(_DWORD *)(v8 + 16), 0x50456368u);
      if ( *(_DWORD *)(v8 + 504) == 2 || *(_DWORD *)(v8 + 504) == 3 )
        *(_DWORD *)(v8 + 504) = 1;
      sub_1C00126A8(a1, *((_QWORD *)v6 + 129));
      *((_QWORD *)v6 + 129) = 0LL;
    }
  }
  KeReleaseSpinLock(v3, v4);
}
