/*
 * XREFs of ??0MLOCKFAST@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@PEAXKE@Z
 *     HmgAllocFast
 *     HmgDecProcessHandleCountFastOpt
 *     HmgFreeDcAttrFastOpt
 *     HmgFreeFast
 *     HmgIncProcessHandleCountExFast
 * Callees:
 *     ?GreAcquireHmgrSemaphore@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     GreAcquireHmgrSemaphore
 */

MLOCKFAST *__fastcall MLOCKFAST::MLOCKFAST(MLOCKFAST *this, struct Gre::Base::SESSION_GLOBALS *a2)
{
  *(_QWORD *)this = a2;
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
