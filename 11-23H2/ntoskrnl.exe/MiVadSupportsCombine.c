/*
 * XREFs of MiVadSupportsCombine
 * Callers:
 *     MiCrcStillIntact
 *     MiSharePages
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiLocateAddress
 *     MiVadSupportsPrivateCommit
 */

__int64 **__fastcall MiVadSupportsCombine(__int64 a1, unsigned __int64 a2)
{
  __int64 **Address; // rbx
  BOOL v4; // eax
  __int64 v5; // rcx

  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28]
                                                  + 284));
  Address = MiLocateAddress(a2);
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28]
                                                    + 284));
  if ( !Address || MiVadPageSizes[(*((_DWORD *)Address + 12) >> 19) & 3] == 16 )
  {
    return 0LL;
  }
  v4 = MiVadSupportsPrivateCommit((__int64)Address);
  v5 = 0LL;
  if ( v4 )
  {
    return Address;
  }
  return (__int64 **)v5;
}
