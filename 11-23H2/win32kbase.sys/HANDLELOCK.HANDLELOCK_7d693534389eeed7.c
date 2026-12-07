/*
 * XREFs of ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 * Callers:
 *     ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXPEAUHOBJ__@@@Z
 *     ??1SURFMEM@@QEAA@XZ
 *     ?HmgLockObjectForRemoval@@YAPEAXPEAUHOBJ__@@JJHEPEAK@Z
 *     ?HmgQueryRemoveAttempted@@YAHPEAUHOBJ__@@E@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     EngLockSurface
 *     GreSetBrushOwner
 *     HmgMarkDeletable
 *     HmgMarkUndeletable
 *     HmgMarkUnXferable
 *     HmgMarkXferable
 *     HmgRemoveObject
 *     HmgSetOwner
 *     HmgShareLock
 *     HmgShareLockCheckIgnoreStockBit
 *     HmgShareLockEx
 *     HmgShareLockIgnoreStockBit
 *     HmgShareUnlockRemoveObject
 *     HmgSwapLockedHandleContents
 *     HmgUnlock
 * Callees:
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?vLockHandle@HANDLELOCK@@AEAAXIHHH@Z
 */

HANDLELOCK *__fastcall HANDLELOCK::HANDLELOCK(HANDLELOCK *this, struct HOBJ__ *a2, int a3, int a4, int a5)
{
  unsigned int v7; // edi
  void *v9; // rcx

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  v7 = (unsigned int)a2;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v9 = *(void **)(SGDGetSessionState() + 24);
  }
  else
  {
    v9 = &Gre::Base::UnusedGlobals;
  }
  *((_QWORD *)this + 3) = v9;
  HANDLELOCK::vLockHandle(this, (unsigned __int16)v7 | (v7 >> 8) & 0xFF0000, a3, a4, a5);
  return this;
}
