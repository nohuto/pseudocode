/*
 * XREFs of sub_1C0013008 @ 0x1C0013008
 * Callers:
 *     sub_1C0011D00 @ 0x1C0011D00 (sub_1C0011D00.c)
 *     sub_1C001EF98 @ 0x1C001EF98 (sub_1C001EF98.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0013008(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // bp
  KIRQL v4; // al
  int v5; // edx

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 240LL) && (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
  {
    v2 = (KSPIN_LOCK *)(a1 + 4696);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2336));
    v5 = *(_DWORD *)(a1 + 1324);
    if ( (v5 & 1) == 0 || (v5 & 2) != 0 || (v5 & 8) != 0 || (*(_DWORD *)(a1 + 1332) & 2) != 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2336), v4);
      KeReleaseSpinLock(v2, v3);
      KeInsertQueueDpc((PRKDPC)(a1 + 2408), 0LL, 0LL);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2336), v4);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 240LL))(*(_QWORD *)(a1 + 1088));
      KeReleaseSpinLock(v2, v3);
    }
  }
}
