/*
 * XREFs of ?vUnlock@HANDLELOCK@@QEAAXXZ
 * Callers:
 *     ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXPEAUHOBJ__@@@Z
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?bPEBCacheHandle@@YAHW4_HANDLECACHETYPE@@PEAT_OBJECTATTR@@PEAU_ENTRY@@PEAVHANDLELOCK@@PEAPEAU_BASEOBJECT@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?HmgIncrementShareReferenceCountFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@@Z
 *     ?HmgLockExFastOpt@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EH@Z
 *     ?HmgLockObjectForRemoval@@YAPEAXPEAUHOBJ__@@JJHEPEAK@Z
 *     ?HmgpThreadUnrestrictHandle@@YAXI@Z
 *     ?HmgQueryRemoveAttempted@@YAHPEAUHOBJ__@@E@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     ?HmgShareLockCheckFastOpt@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@E@Z
 *     ?Protect@ThreadRestrictNewHandlesRegion@@SA_NPEAU_W32THREAD@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIHHH@Z
 *     bDeleteBrush
 *     EngLockSurface
 *     GreDeleteObject
 *     GreSetBrushOwner
 *     GreSetSolidBrushLight
 *     HmgDecrementExclusiveReferenceCountExFastOpt
 *     HmgLockAndModifyHandleType
 *     HmgLockIgnoreOwnerFastOpt
 *     HmgMarkDeletable
 *     HmgMarkLazyDelete
 *     HmgMarkUndeletable
 *     HmgMarkUnXferable
 *     HmgMarkXferable
 *     HmgRemoveObject
 *     HmgReplaceObject
 *     HmgSetOwner
 *     HmgShareLock
 *     HmgShareLockCheckIgnoreStockBit
 *     HmgShareLockEx
 *     HmgShareLockIgnoreStockBit
 *     HmgShareUnlockRemoveObject
 *     HmgSwapLockedHandleContents
 *     HmgUnlock
 *     NtGdiDeleteObjectApp
 * Callees:
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?ReleaseEntryLock@GdiHandleManager@@QEAAXPEAVOBJECT@@@Z
 */

void __fastcall HANDLELOCK::vUnlock(HANDLELOCK *this)
{
  GdiHandleEntryDirectory **v2; // rdi
  struct OBJECT *v3; // rax

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v2 = *(GdiHandleEntryDirectory ***)(*((_QWORD *)this + 3) + 8008LL);
  }
  else
  {
    v2 = *(GdiHandleEntryDirectory ***)(*(_QWORD *)(SGDGetSessionState() + 24) + 8008LL);
  }
  v3 = HANDLELOCK::pObj(this);
  GdiHandleManager::ReleaseEntryLock(v2, v3);
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = 0LL;
  KeLeaveCriticalRegion();
}
