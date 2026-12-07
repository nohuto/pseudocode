/*
 * XREFs of ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?DEC_SHARE_REF_CNT_LAZY0_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     ?HmgLockExFastOpt@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EH@Z
 *     ?HmgLockObjectForRemoval@@YAPEAXPEAUHOBJ__@@JJHEPEAK@Z
 *     ?HmgpThreadUnrestrictHandle@@YAXI@Z
 *     ?HmgQueryRemoveAttempted@@YAHPEAUHOBJ__@@E@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     ?HmgShareLockCheckFastOpt@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@E@Z
 *     ?Pid@HANDLELOCK@@QEAAXK@Z
 *     ?Protect@ThreadRestrictNewHandlesRegion@@SA_NPEAU_W32THREAD@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIHHH@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     bDeleteBrush
 *     EngLockSurface
 *     GreSetBrushOwner
 *     HmgFreeFast
 *     HmgLockIgnoreOwnerFastOpt
 *     HmgMarkLazyDelete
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
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 */

struct OBJECT *__fastcall HANDLELOCK::pObj(HANDLELOCK *this)
{
  __int64 v2; // rcx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v2 = *((_QWORD *)this + 3);
  }
  else
  {
    v2 = *(_QWORD *)(SGDGetSessionState() + 24);
  }
  return GdiHandleManager::GetEntryObject(*(GdiHandleEntryDirectory ***)(v2 + 8008), **(_DWORD **)this & 0xFFFFFF);
}
