/*
 * XREFs of IppComputeCurrentTickCount
 * Callers:
 *     Ipv6pInitializeRouterContext
 * Callees:
 *     <none>
 */

unsigned __int64 IppComputeCurrentTickCount()
{
  __int64 v0; // rdx

  v0 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  return (v0 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v0) >> 1)) >> 8;
}
