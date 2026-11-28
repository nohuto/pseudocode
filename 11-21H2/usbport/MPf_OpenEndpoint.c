/*
 * XREFs of MPf_OpenEndpoint @ 0x1C00133E4
 * Callers:
 *     MPx_OpenEndpoint @ 0x1C00133B0 (MPx_OpenEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_OpenEndpoint(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  KIRQL v3; // r14
  unsigned int v6; // esi
  int v7; // ebp
  KSPIN_LOCK *v8; // rdi

  v2 = a1[137];
  v3 = 0;
  v6 = 6;
  v7 = *(_DWORD *)(v2 + 60) & 0x10000;
  if ( *(_QWORD *)(v2 + 96) )
  {
    v8 = a1 + 587;
    if ( !v7 )
    {
      v3 = KeAcquireSpinLockRaiseToDpc(a1 + 587);
      v2 = a1[137];
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(v2 + 96))(a1[136], a2 + 424, a2 + 712);
    if ( !v7 )
      KeReleaseSpinLock(v8, v3);
  }
  return v6;
}
