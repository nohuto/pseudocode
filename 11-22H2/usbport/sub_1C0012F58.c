/*
 * XREFs of sub_1C0012F58 @ 0x1C0012F58
 * Callers:
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 *     sub_1C0011D00 @ 0x1C0011D00 (sub_1C0011D00.c)
 *     sub_1C0012EB4 @ 0x1C0012EB4 (sub_1C0012EB4.c)
 *     sub_1C001EF98 @ 0x1C001EF98 (sub_1C001EF98.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0012F58(__int64 a1, __int64 a2, unsigned int a3)
{
  KSPIN_LOCK *v6; // rdi
  KIRQL v7; // bl

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 208LL) )
  {
    if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
    {
      v6 = (KSPIN_LOCK *)(a1 + 4696);
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(a1 + 1096) + 208LL))(
        *(_QWORD *)(a1 + 1088),
        a2 + 712,
        a3);
      KeReleaseSpinLock(v6, v7);
    }
  }
}
