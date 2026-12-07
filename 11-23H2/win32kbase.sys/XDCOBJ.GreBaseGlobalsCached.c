/*
 * XREFs of ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 * Callers:
 *     ??0DCMEMOBJ@@QEAA@AEAVDCOBJ@@@Z
 *     ??1DCMEMOBJ@@QEAA@XZ
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     ?vLock@NEEDGRELOCK@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vLockNoDrawing@DEVLOCKOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     GreSetMagicColors
 * Callees:
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 */

__int64 __fastcall XDCOBJ::GreBaseGlobalsCached(XDCOBJ *this)
{
  __int64 v2; // rcx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    return *((_QWORD *)this + 2);
  }
  else
  {
    return *(_QWORD *)(SGDGetSessionState(v2) + 24);
  }
}
