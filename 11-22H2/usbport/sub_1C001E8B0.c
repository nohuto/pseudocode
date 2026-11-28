/*
 * XREFs of sub_1C001E8B0 @ 0x1C001E8B0
 * Callers:
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 *     sub_1C002A88C @ 0x1C002A88C (sub_1C002A88C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C001E8B0(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  KIRQL v3; // bp
  int v6; // esi
  KSPIN_LOCK *v7; // rdi

  v2 = *(_QWORD *)(a1 + 1096);
  v3 = 0;
  v6 = *(_DWORD *)(v2 + 60) & 0x10000;
  if ( *(_DWORD *)(v2 + 32) >= 0x12Cu
    && *(_QWORD *)(v2 + 120)
    && *(_BYTE *)(a2 + 92)
    && (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
  {
    v7 = (KSPIN_LOCK *)(a1 + 4696);
    if ( !v6 )
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 1096) + 120LL))(*(_QWORD *)(a1 + 1088), a2 + 712);
    if ( !v6 )
      KeReleaseSpinLock(v7, v3);
  }
}
