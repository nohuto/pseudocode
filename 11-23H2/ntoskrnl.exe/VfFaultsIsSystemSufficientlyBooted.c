/*
 * XREFs of VfFaultsIsSystemSufficientlyBooted
 * Callers:
 *     VerifierMmMapLockedPages
 *     VerifierMmMapLockedPagesSpecifyCache
 *     VfFaultsInjectResourceFailure
 *     VfHandlePoolAlloc
 * Callees:
 *     <none>
 */

__int64 VfFaultsIsSystemSufficientlyBooted()
{
  if ( ViSystemSufficientlyBooted )
  {
    return 1LL;
  }
  if ( (*(_QWORD *)&SharedUserData.SystemTime.LowPart - KeBootTime.QuadPart) / 0x2710uLL <= ViRequiredTimeSinceBootInMsecs )
  {
    ++dword_140D7079C;
  }
  else
  {
    ViSystemSufficientlyBooted = 1;
  }
  return (unsigned int)ViSystemSufficientlyBooted;
}
