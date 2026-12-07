/*
 * XREFs of ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?vDeleteIcmDIBs@BRUSH@@QEAAXXZ
 *     bInitBMOBJ
 *     bMigrateSurfaceForConversion
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ?HmgShareLockCheckFastOpt@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@E@Z
 */

SURFREF *__fastcall SURFREF::SURFREF(SURFREF *this, struct HOBJ__ *a2, struct Gre::Base::SESSION_GLOBALS *a3)
{
  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)this);
  *((_QWORD *)this + 4) = HmgShareLockCheckFastOpt(a3, a2, 5);
  return this;
}
