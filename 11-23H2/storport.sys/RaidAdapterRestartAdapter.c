/*
 * XREFs of RaidAdapterRestartAdapter
 * Callers:
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 * Callees:
 *     RaCallMiniportAdapterControl
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterReleaseInterruptLock
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall RaidAdapterRestartAdapter(__int64 a1)
{
  __int64 v1; // rdi
  KIRQL v3; // si
  int v4; // edi

  v1 = a1 + 336;
  if ( (unsigned int)RaidIsAdapterControlSupported(a1, 4) )
  {
    RaCallMiniportAdapterControl(v1, 4LL, 0LL);
  }
  v3 = RaidAdapterAcquireInterruptLock(a1);
  v4 = RaCallMiniportAdapterControl(v1, 2LL, 0LL);
  if ( v4 >= 0 )
  {
    *(_BYTE *)(a1 + 104) |= 1u;
  }
  RaidAdapterReleaseInterruptLock(a1, v3);
  return (unsigned int)v4;
}
