/*
 * XREFs of HmgIncrementShareReferenceCount
 * Callers:
 *     ??0DCMEMOBJ@@QEAA@PEAUHDEV__@@KHH@Z
 *     ??0SURFREF@@QEAA@PEAVSURFACE@@@Z
 *     ?bAddIcmDIB@BRUSH@@QEAAHPEAXPEAUHBITMAP__@@@Z
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?DrvSetSharedPalette@@YAPEAUHDEV__@@PEAU_MDEV@@@Z
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?hpath@DC@@QEAAPEAUHPATH__@@PEAU2@@Z
 *     ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 *     bMigrateSurfaceForConversion
 *     EngLockSurface
 *     INC_SHARE_REF_CNT
 *     vDynamicConvertNewSurfaceDCs
 * Callees:
 *     ?HmgIncrementShareReferenceCountFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 */

void __fastcall HmgIncrementShareReferenceCount(struct _BASEOBJECT *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  struct Gre::Base::SESSION_GLOBALS *v5; // rcx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v5 = *(struct Gre::Base::SESSION_GLOBALS **)(SGDGetSessionState(v2) + 24);
  }
  else
  {
    v5 = (struct Gre::Base::SESSION_GLOBALS *)&Gre::Base::UnusedGlobals;
  }
  HmgIncrementShareReferenceCountFastOpt(v5, a1, v3, v4);
}
