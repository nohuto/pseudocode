/*
 * XREFs of sub_1C000366C @ 0x1C000366C
 * Callers:
 *     sub_1C00032B0 @ 0x1C00032B0 (sub_1C00032B0.c)
 *     sub_1C000CF60 @ 0x1C000CF60 (sub_1C000CF60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C000366C(_QWORD *a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rax
  KSPIN_LOCK *v7; // rdi
  KIRQL v8; // bl

  v3 = a1[137];
  if ( *(_DWORD *)(v3 + 32) >= 0x12Cu )
  {
    if ( *(_QWORD *)(v3 + 728) )
    {
      v7 = a1 + 587;
      v8 = KeAcquireSpinLockRaiseToDpc(a1 + 587);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1[137] + 728LL))(a1[136], a2, a3);
      KeReleaseSpinLock(v7, v8);
    }
  }
}
