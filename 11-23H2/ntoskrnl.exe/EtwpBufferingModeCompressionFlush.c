/*
 * XREFs of EtwpBufferingModeCompressionFlush
 * Callers:
 *     EtwpBufferingModeFlush
 * Callees:
 *     EtwpCompressPendingBuffers
 *     EtwpRelinquishCompressionTarget
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

signed __int32 __fastcall EtwpBufferingModeCompressionFlush(__int64 a1)
{
  signed __int32 result; // eax

  result = *(_DWORD *)(a1 + 1168);
  if ( result )
  {
    EtwpCompressPendingBuffers(a1);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 1144), 0);
    EtwpRelinquishCompressionTarget(a1);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1144), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1144));
    }
    return KeAbPostRelease(a1 + 1144);
  }
  return result;
}
