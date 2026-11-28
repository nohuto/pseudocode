/*
 * XREFs of sub_1C0026754 @ 0x1C0026754
 * Callers:
 *     sub_1C0013218 @ 0x1C0013218 (sub_1C0013218.c)
 *     sub_1C00395A0 @ 0x1C00395A0 (sub_1C00395A0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0026754(__int64 a1, ULONG_PTR a2)
{
  KIRQL v4; // r14
  KIRQL v5; // al
  KSPIN_LOCK *v6; // rcx

  sub_1C00117B0(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 272LL) && (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2336));
    v6 = (KSPIN_LOCK *)(a1 + 2336);
    if ( (*(_DWORD *)(a1 + 1332) & 2) != 0 )
    {
      KeReleaseSpinLock(v6, v5);
    }
    else
    {
      KeReleaseSpinLock(v6, v5);
      (*(void (__fastcall **)(_QWORD, ULONG_PTR, _QWORD))(*(_QWORD *)(a1 + 1096) + 272LL))(
        *(_QWORD *)(a1 + 1088),
        a2 + 712,
        0LL);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4696), v4);
  }
}
