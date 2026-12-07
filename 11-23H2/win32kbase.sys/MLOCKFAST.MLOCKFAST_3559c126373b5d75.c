/*
 * XREFs of ??0MLOCKFAST@@QEAA@XZ
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?HmgLockObjectForRemoval@@YAPEAXPEAUHOBJ__@@JJHEPEAK@Z
 *     ?HmgQueryRemoveAttempted@@YAHPEAUHOBJ__@@E@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 *     ?SelectPaletteWorker@@YAPEAUHPALETTE__@@PEAVXDCOBJ@@PEAU1@H@Z
 *     ?vAppContainerOwner@SURFACE@@QEAAXPEAU_EPROCESS@@@Z
 *     ?vMarkSurfacesWithHDEV@@YAXPEAVPDEV@@@Z
 *     EngDeleteSafeSemaphore
 *     EngInitializeSafeSemaphore
 *     GreDecQuotaCount
 *     GreGetBrushColor
 *     GreIncQuotaCount
 *     GreMarkDCUnreadable
 *     GreSetBrushOwner
 *     HMChangeOwnerPheProcessWorker
 *     HmgAllocateDcAttr
 *     HmgAllocateObjectAttr
 *     HmgFreeObjectAttr
 *     HmgNextGarbageCollectible
 *     HmgNextOwned
 *     HmgRemoveObject
 *     HmgSetOwner
 *     HmgShareUnlockRemoveObject
 *     vDynamicConvertNewSurfaceDCs
 * Callees:
 *     ?GreAcquireHmgrSemaphore@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     GreAcquireHmgrSemaphore
 */

MLOCKFAST *__fastcall MLOCKFAST::MLOCKFAST(MLOCKFAST *this)
{
  void *v2; // rcx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v2 = *(void **)(SGDGetSessionState() + 24);
  }
  else
  {
    v2 = &Gre::Base::UnusedGlobals;
  }
  *(_QWORD *)this = v2;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    GreAcquireHmgrSemaphore(*(HSEMAPHORE **)this);
  }
  else
  {
    GreAcquireHmgrSemaphore();
  }
  return this;
}
