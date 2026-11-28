/*
 * XREFs of ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x18008CB60
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z @ 0x18008CBA4 (-UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z.c)
 */

__int64 __fastcall ScaleFactorCache::UpdateScaleFactorForMonitor(
        HMONITOR a1,
        HDC a2,
        struct tagRECT *a3,
        ScaleFactorInfo *a4)
{
  unsigned int v6[6]; // [rsp+20h] [rbp-18h] BYREF

  v6[0] = 100;
  if ( (int)GetScaleFactorForMonitor_Uncached(a1, v6, a3) >= 0 )
    ScaleFactorInfo::UpdateScaleFactor(a4, v6[0]);
  return 1LL;
}
