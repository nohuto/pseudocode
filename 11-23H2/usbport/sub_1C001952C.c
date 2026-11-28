/*
 * XREFs of sub_1C001952C @ 0x1C001952C
 * Callers:
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 *     sub_1C0016E08 @ 0x1C0016E08 (sub_1C0016E08.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C001952C(__int64 a1, __int64 a2)
{
  KIRQL v4; // bl

  if ( *(_BYTE *)(a2 + 92) )
  {
    *(_BYTE *)(a2 + 92) = 0;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 888LL) )
    {
      if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
      {
        v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 1096) + 888LL))(*(_QWORD *)(a1 + 1088), a2 + 712);
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4696), v4);
      }
    }
  }
}
