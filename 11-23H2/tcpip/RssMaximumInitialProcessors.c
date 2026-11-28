/*
 * XREFs of RssMaximumInitialProcessors @ 0x1C02774CC
 * Callers:
 *     RssRunLoadDistribution @ 0x1C0276010 (RssRunLoadDistribution.c)
 *     RssResetInitialStateHelper @ 0x1C0277D14 (RssResetInitialStateHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssMaximumInitialProcessors(_DWORD *a1)
{
  int v2; // ecx

  if ( a1[33] != 5 )
    return (unsigned int)a1[35];
  v2 = a1[28] - 1;
  if ( !v2 )
    return 1LL;
  if ( v2 == 1 )
    return 2LL;
  return 0LL;
}
