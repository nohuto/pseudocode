/*
 * XREFs of PopFxGetLatencyLimitWithoutResiliency
 * Callers:
 *     PoFxSendSystemLatencyUpdate
 * Callees:
 *     <none>
 */

__int64 PopFxGetLatencyLimitWithoutResiliency()
{
  __int64 result; // rax

  if ( byte_140C3D8EE )
  {
    return (unsigned int)dword_140D1D3F0;
  }
  if ( PpmDisableVsyncLatencyUpdate )
  {
    return (unsigned int)PpmLatencyToleranceLimit;
  }
  result = (unsigned int)dword_140D1D3EC;
  if ( !PopFxVSyncEnabled )
  {
    return (unsigned int)PpmLatencyToleranceLimit;
  }
  return result;
}
