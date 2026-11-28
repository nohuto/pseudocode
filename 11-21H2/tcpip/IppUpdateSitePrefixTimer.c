/*
 * XREFs of IppUpdateSitePrefixTimer @ 0x1C00AABB4
 * Callers:
 *     IppAddSitePrefixEntry @ 0x1C00AAB40 (IppAddSitePrefixEntry.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C0177D7C (IppRefreshSitePrefixLifetimeHelper.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 *     RtlUpdateNextExpirationTick @ 0x1C006D1E4 (RtlUpdateNextExpirationTick.c)
 */

void __fastcall IppUpdateSitePrefixTimer(int a1, __int64 a2, __int64 a3)
{
  int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // r10d

  v4 = *(_DWORD *)(a3 + 24) + *(_DWORD *)(a3 + 28);
  if ( a1 - v4 < 0 )
  {
    if ( RtlUpdateNextExpirationTick((_DWORD *)(a2 + 32), v4) )
      IppTimerUpdateNextExpirationTick(v6, v5);
  }
}
