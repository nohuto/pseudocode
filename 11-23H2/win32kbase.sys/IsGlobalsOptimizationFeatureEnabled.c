/*
 * XREFs of ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 * Callers:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??$hdevEnumerate@$0A@@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0DCMEMOBJ@@QEAA@AEAVDCOBJ@@@Z
 *     ??0HANDLELOCK@@QEAA@IHHH@Z
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ??0HANDLELOCK@@QEAA@PEAVOBJECT@@HHH@Z
 *     ??0HANDLELOCK@@QEAA@XZ
 *     ??0MLOCKFAST@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXPEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT@@YAXPEAVLFONT@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?DecrementClientReferenceCount@PDEV@@QEAAKXZ
 *     ?DecrementClientReferenceCountFastOpt@PDEV@@QEAAKAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?FreeDCAttributes@@YAXPEAVDC@@@Z
 *     ?FreeDCAttributesFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@@Z
 *     ?GetUserAttr@XDCOBJ@@AEAAPEAU_DC_ATTR@@XZ
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?HmgIncrementShareReferenceCountFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@@Z
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@PEAXKE@Z
 *     ?HmgShareLockCheckFastOpt@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@E@Z
 *     ?IncrementClientReferenceCount@PDEV@@QEAAXXZ
 *     ?IncrementClientReferenceCountFastOpt@PDEV@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     ?vLockHandle@HANDLELOCK@@AEAAXIHHH@Z
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vReleaseRao@DC@@QEAAXXZ
 *     ?vReleaseRaoFastOpt@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     ?vUnreferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUpdate_VisRect@DC@@QEAAXPEAVREGION@@@Z
 *     ?vUpdate_VisRectFastOpt@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVREGION@@@Z
 *     bMigrateSurfaceForConversion
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockAcquireSemaphoreShared
 *     EtwTraceGreLockAcquireSemaphoreSharedStarveExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     GreRestoreOwnedDC
 *     GreSetDCOwnerEx
 *     HmgAllocFast
 *     HmgDecProcessHandleCount
 *     HmgDecrementExclusiveReferenceCountEx
 *     HmgDecrementShareReferenceCountEx
 *     HmgFreeDcAttr
 *     HmgFreeFast
 *     HmgIncrementShareReferenceCount
 *     HmgLockEx
 *     HmgLockIgnoreOwner
 *     HmgShareLockCheck
 *     InitializeGre
 * Callees:
 *     Feature_Servicing_GDI_GlobalsOptimization__private_IsEnabledDeviceUsage
 */

bool IsGlobalsOptimizationFeatureEnabled(void)
{
  bool v0; // zf
  bool v1; // sf

  v0 = dword_1C027FBC4 == 0;
  v1 = dword_1C027FBC4 < 0;
  if ( dword_1C027FBC4 < 0 )
  {
    _InterlockedCompareExchange(
      &dword_1C027FBC4,
      Feature_Servicing_GDI_GlobalsOptimization__private_IsEnabledDeviceUsage() != 0,
      -1);
    v0 = dword_1C027FBC4 == 0;
    v1 = dword_1C027FBC4 < 0;
  }
  return !v1 && !v0;
}
