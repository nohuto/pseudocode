/*
 * XREFs of HmgShareLockCheck
 * Callers:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?SelectPaletteWorker@@YAPEAUHPALETTE__@@PEAVXDCOBJ@@PEAU1@H@Z
 *     bDeletePalette
 *     bInitBRUSHOBJ
 *     CleanupGDI
 *     GreDCSelectBrush
 *     GreDCSelectPen
 *     GreSetBitmapOwner
 *     GreSetBitmapOwnerEx
 * Callees:
 *     ?HmgShareLockCheckFastOpt@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@E@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 */

struct _BASEOBJECT *__fastcall HmgShareLockCheck(struct HOBJ__ *a1, char a2)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rcx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v4 = *(struct Gre::Base::SESSION_GLOBALS **)(SGDGetSessionState() + 24);
  }
  else
  {
    v4 = (struct Gre::Base::SESSION_GLOBALS *)&Gre::Base::UnusedGlobals;
  }
  return HmgShareLockCheckFastOpt(v4, a1, a2);
}
