/*
 * XREFs of CreateBitmapStrip
 * Callers:
 *     xxxSetWindowNCMetrics
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?CreateDPIBitmapStrip@@YAHI@Z
 *     CleanupOEMBitmaps
 *     GreTextInitialized
 */

__int64 __fastcall CreateBitmapStrip(__int64 a1)
{
  int v1; // esi
  __int64 v2; // rbx
  int i; // edi

  if ( !(unsigned int)GreTextInitialized(a1) )
  {
    return 1LL;
  }
  CleanupOEMBitmaps();
  v1 = 0;
  v2 = 0LL;
  for ( i = 29; i < 39; i += 2 )
  {
    if ( *(_QWORD *)(v2 + gcachedCaptions[0]) )
    {
      HMAssignmentUnlock((__int64)&gcachedCaptions[2 * v1]);
    }
    ++v1;
    *(_DWORD *)(v2 + gcachedCaptions[0] + 8) = i;
    v2 += 16LL;
  }
  return CreateDPIBitmapStrip(0);
}
