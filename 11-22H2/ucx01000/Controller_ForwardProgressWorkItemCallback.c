/*
 * XREFs of Controller_ForwardProgressWorkItemCallback @ 0x1C000B640
 * Callers:
 *     Controller_ForwardProgressWorkItemWdmCallback @ 0x1C000B620 (Controller_ForwardProgressWorkItemWdmCallback.c)
 *     Controller_SystemThread @ 0x1C001B4E0 (Controller_SystemThread.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Controller_ForwardProgressWorkItemCallback(__int64 a1, __int64 a2)
{
  void *v2; // rbp
  unsigned int v3; // r14d
  void (__fastcall *v4)(void *, __int64, __int64); // rsi
  __int64 v5; // rdi
  KIRQL v7; // al
  bool v8; // zf
  KIRQL v9; // si

  v2 = *(void **)(a2 + 32);
  v3 = *(_DWORD *)(a2 + 104) & 0xFFFFFFFD;
  v4 = *(void (__fastcall **)(void *, __int64, __int64))(a2 + 48);
  v5 = *(_QWORD *)(a2 + 56);
  *(_DWORD *)(a2 + 104) = v3;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  ObfReferenceObject(v2);
  v4(v2, v5, a2);
  ObfDereferenceObject(v2);
  if ( (v3 & 1) != 0 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 64));
    v8 = (*(_DWORD *)(a2 + 72))-- == 1;
    v9 = v7;
    if ( v8 )
      KeSetEvent((PRKEVENT)(a2 + 80), 0, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 64), v9);
  }
}
