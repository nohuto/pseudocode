/*
 * XREFs of EtwpFreeCompression
 * Callers:
 *     EtwpFreeLoggerContext
 * Callees:
 *     EtwpFreePlaceholderList
 *     EtwpRelinquishCompressionTarget
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeRemoveQueueDpcEx
 */

void __fastcall EtwpFreeCompression(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  KeRemoveQueueDpcEx((PRKDPC)(a1 + 1216), 0);
  if ( *(_DWORD *)(a1 + 1168) && (*(_DWORD *)(a1 + 12) & 0x400) != 0 )
  {
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 1144), 0);
    EtwpRelinquishCompressionTarget(a1);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1144), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1144));
    }
    KeAbPostRelease(a1 + 1144);
    _InterlockedExchange((volatile __int32 *)(a1 + 1168), 0);
  }
  v2 = *(void **)(a1 + 1160);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  v3 = *(void **)(a1 + 1152);
  if ( !v3 || (*(_DWORD *)(a1 + 12) & 0x400) != 0 )
  {
    EtwpFreePlaceholderList(a1);
  }
  else
  {
    ExFreePoolWithTag(v3, 0);
  }
}
