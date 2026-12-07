/*
 * XREFs of MiCaptureWriteWatchDirtyBit
 * Callers:
 *     MiBuildForkPte
 *     MiMakeCombineCandidateClean
 *     MiMakeVaRangeNoAccess
 *     MiProtectAweRegion
 *     MiRevertValidPte
 *     MiWsleFlush
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiGetVadMandatoryPageSize
 *     MiLocateAddress
 *     MiLocateLockedVadEvent
 *     MiLockVadCore
 *     MiUnlockVadCore
 */

void __fastcall MiCaptureWriteWatchDirtyBit(__int64 a1, unsigned __int64 a2, __int64 **a3)
{
  __int64 **Address; // rsi
  unsigned __int64 LockedVadEvent; // rdi
  __int64 v6; // rcx
  unsigned __int64 VadMandatoryPageSize; // rax
  unsigned __int64 v8; // rt2
  unsigned __int64 v9; // rbx

  Address = a3;
  if ( (*(_DWORD *)(a1 + 1124) & 0x20) == 0 )
  {
    if ( a3
      || (ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28]
                                                          + 284)),
          Address = MiLocateAddress(a2),
          ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28]
                                                            + 284)),
          Address) )
    {
      if ( ((_DWORD)Address[6] & 0x600000) == 0x600000 )
      {
        LockedVadEvent = MiLocateLockedVadEvent((__int64)Address, 4);
        VadMandatoryPageSize = MiGetVadMandatoryPageSize(v6);
        v8 = ((a2 >> 12)
            - (*((unsigned int *)Address + 6) | ((unsigned __int64)*((unsigned __int8 *)Address + 32) << 32)))
           % VadMandatoryPageSize;
        v9 = ((a2 >> 12)
            - (*((unsigned int *)Address + 6) | ((unsigned __int64)*((unsigned __int8 *)Address + 32) << 32)))
           / VadMandatoryPageSize;
        MiLockVadCore((__int64)Address, v8);
        _bittestandset64(*(signed __int64 **)(LockedVadEvent + 16), v9);
        MiUnlockVadCore((__int64)Address, 2u);
      }
    }
  }
}
