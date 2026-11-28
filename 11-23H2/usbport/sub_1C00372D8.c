/*
 * XREFs of sub_1C00372D8 @ 0x1C00372D8
 * Callers:
 *     sub_1C000FCE0 @ 0x1C000FCE0 (sub_1C000FCE0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C003F944 @ 0x1C003F944 (sub_1C003F944.c)
 */

__int64 __fastcall sub_1C00372D8(__int64 a1)
{
  ULONG_PTR v1; // r14
  __int64 v3; // rcx
  __int64 v4; // rdx
  KIRQL v5; // di
  unsigned int v6; // ebx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v4 = 1296257896;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 424LL))(*(_QWORD *)(v1 + 1088), 0LL);
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v5);
  return sub_1C003F944(v6);
}
