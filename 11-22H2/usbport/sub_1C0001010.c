/*
 * XREFs of sub_1C0001010 @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0001160 @ 0x1C0001160 (sub_1C0001160.c)
 *     sub_1C0001440 @ 0x1C0001440 (sub_1C0001440.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C0027254 @ 0x1C0027254 (sub_1C0027254.c)
 */

void __fastcall sub_1C0001010(struct _KDPC *Dpc, _QWORD *DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  ULONG_PTR v4; // rbx
  KIRQL v6; // al
  KSPIN_LOCK *v7; // rcx
  int v8; // eax
  KIRQL v9; // di

  v4 = DeferredContext[8];
  if ( *(_DWORD *)v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x4F444648uLL, 0LL);
  sub_1C0001440(DeferredContext);
  if ( (*(_DWORD *)(v4 + 1332) & 1) == 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v4 + 1096) + 224LL) && (*(_DWORD *)(v4 + 1676) & 0x40) == 0 )
    {
      v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 2336));
      v7 = (KSPIN_LOCK *)(v4 + 2336);
      if ( (*(_DWORD *)(v4 + 1332) & 2) != 0 )
      {
        KeReleaseSpinLock(v7, v6);
      }
      else
      {
        KeReleaseSpinLock(v7, v6);
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v4 + 1096) + 224LL))(*(_QWORD *)(v4 + 1088));
      }
    }
    v8 = *(_DWORD *)(v4 + 1328);
    if ( (v8 & 2) != 0
      && (v8 & 0x10) == 0
      && *(_QWORD *)(*(_QWORD *)(v4 + 1096) + 264LL)
      && (*(_DWORD *)(v4 + 1676) & 0x40) == 0 )
    {
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v4 + 1096) + 264LL))(*(_QWORD *)(v4 + 1088));
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v9);
    }
    if ( (*(_DWORD *)(v4 + 1320) & 0x40000) != 0 )
      sub_1C0027254(DeferredContext, v4 + 3456);
    sub_1C0001160(DeferredContext);
  }
}
