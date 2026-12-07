/*
 * XREFs of ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z
 */

__int64 __fastcall ScaleFactorCache::UpdateScaleFactorForMonitor(
        __int64 a1,
        HDC a2,
        struct tagRECT *a3,
        ScaleFactorInfo *a4)
{
  unsigned int v6[6]; // [rsp+20h] [rbp-18h] BYREF

  v6[0] = 100;
  if ( (int)GetScaleFactorForMonitor_Uncached(a1, (__int64)v6) >= 0 )
  {
    ScaleFactorInfo::UpdateScaleFactor(a4, v6[0]);
  }
  return 1LL;
}
