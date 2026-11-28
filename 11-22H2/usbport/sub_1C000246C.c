/*
 * XREFs of sub_1C000246C @ 0x1C000246C
 * Callers:
 *     sub_1C00023E8 @ 0x1C00023E8 (sub_1C00023E8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C000246C(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // bl

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 912LL) )
  {
    if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
    {
      v2 = (KSPIN_LOCK *)(a1 + 4696);
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 912LL))(*(_QWORD *)(a1 + 1088));
      KeReleaseSpinLock(v2, v3);
    }
  }
}
