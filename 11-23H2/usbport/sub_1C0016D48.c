/*
 * XREFs of sub_1C0016D48 @ 0x1C0016D48
 * Callers:
 *     sub_1C0016D14 @ 0x1C0016D14 (sub_1C0016D14.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0016D48(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  KIRQL v3; // bp
  unsigned int v6; // r14d
  int v7; // edi
  KSPIN_LOCK *v8; // rbx

  v2 = a1[137];
  v3 = 0;
  v6 = 6;
  v7 = *(_DWORD *)(v2 + 60) & 0x10000;
  if ( *(_QWORD *)(v2 + 96) )
  {
    v8 = a1 + 587;
    if ( !v7 )
      v3 = KeAcquireSpinLockRaiseToDpc(a1 + 587);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a1[137] + 96LL))(a1[136], a2 + 424, a2 + 712);
    if ( !v7 )
      KeReleaseSpinLock(v8, v3);
  }
  return v6;
}
