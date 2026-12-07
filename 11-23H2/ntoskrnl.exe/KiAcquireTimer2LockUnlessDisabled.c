/*
 * XREFs of KiAcquireTimer2LockUnlessDisabled
 * Callers:
 *     KeCancelTimer2
 *     KeDisableTimer2
 *     KeSetTimer2
 * Callees:
 *     KiAcquireKobjectLockSafe
 */

bool __fastcall KiAcquireTimer2LockUnlessDisabled(__int64 a1)
{
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
  if ( (*(_BYTE *)(a1 + 1) & 0x20) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  }
  return (*(_BYTE *)(a1 + 1) & 0x20) != 0;
}
