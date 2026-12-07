/*
 * XREFs of VfDriverInitStarting
 * Callers:
 *     MmCallDllInitialize
 *     PnpInitializeBootStartDriver
 * Callees:
 *     <none>
 */

__int64 VfDriverInitStarting()
{
  return (unsigned int)ViActiveVerifierThunks;
}
