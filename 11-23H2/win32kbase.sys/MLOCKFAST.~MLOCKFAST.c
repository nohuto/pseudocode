/*
 * XREFs of ??1MLOCKFAST@@QEAA@XZ
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@PEAXKE@Z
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
 *     HmgAllocFast
 *     HmgDecProcessHandleCountFastOpt
 *     HmgFreeDcAttrFastOpt
 *     HmgFreeFast
 *     HmgFreeObjectAttr
 *     HmgIncProcessHandleCountExFast
 *     HmgNextGarbageCollectible
 *     HmgNextOwned
 *     HmgRemoveObject
 *     HmgSetOwner
 *     HmgShareUnlockRemoveObject
 *     vDynamicConvertNewSurfaceDCs
 * Callees:
 *     ?GreReleaseHmgrSemaphore@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     GreReleaseHmgrSemaphore
 */

void __fastcall MLOCKFAST::~MLOCKFAST(struct Gre::Base::SESSION_GLOBALS **this)
{
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    GreReleaseHmgrSemaphore(*this);
  }
  else
  {
    GreReleaseHmgrSemaphore();
  }
}
