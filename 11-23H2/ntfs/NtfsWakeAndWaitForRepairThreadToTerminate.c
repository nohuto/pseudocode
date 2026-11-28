/*
 * XREFs of NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C002BDAC
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C0161E4C (NtfsCommonVolumeOpen.c)
 *     NtfsLockVolumeInternal @ 0x1C017AF64 (NtfsLockVolumeInternal.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsWakeAndWaitForRepairThreadToTerminate(__int64 a1)
{
  KSPIN_LOCK *v1; // rbp
  char v3; // di
  KIRQL v4; // al
  int v5; // ecx
  KIRQL v6; // r14
  KIRQL v8; // al

  v1 = (KSPIN_LOCK *)(a1 + 5616);
  v3 = 1;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5616));
  v5 = *(_DWORD *)(a1 + 5644);
  v6 = v4;
  if ( (v5 & 0x801) != 0x801 || *(_DWORD *)(a1 + 5640) )
  {
    if ( (v5 & 4) != 0 || (v5 & 1) != 0 && *(_DWORD *)(a1 + 5640) )
      v3 = 0;
    KeReleaseSpinLock(v1, v4);
  }
  else
  {
    *(_DWORD *)(a1 + 5644) = v5 | 0x400;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 5704), 1u);
    KeClearEvent((PRKEVENT)(a1 + 5712));
    KeReleaseSpinLock(v1, v6);
    KeSetEvent((PRKEVENT)(a1 + 5648), 0, 0);
    KeWaitForSingleObject((PVOID)(a1 + 5712), Executive, 0, 0, 0LL);
    v8 = KeAcquireSpinLockRaiseToDpc(v1);
    *(_DWORD *)(a1 + 5644) &= ~0x400u;
    KeReleaseSpinLock(v1, v8);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 5704));
  }
  return v3;
}
