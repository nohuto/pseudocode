/*
 * XREFs of HmgDecrementShareReferenceCountEx
 * Callers:
 *     ??1EPALOBJ@@QEAA@XZ
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ??1SURFMEM@@QEAA@XZ
 *     ??1UMPDREF@@QEAA@XZ
 *     ?apalResetColorTable@XEPALOBJ@@QEAAXXZ
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?DrvSetSharedPalette@@YAPEAUHDEV__@@PEAU_MDEV@@@Z
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 *     ?hpath@DC@@QEAAPEAUHPATH__@@PEAU2@@Z
 *     ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?SelectPaletteWorker@@YAPEAUHPALETTE__@@PEAVXDCOBJ@@PEAU1@H@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     ?vAltUnlockFast@XDCOBJ@@QEAAXXZ
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 *     ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 *     ?vRemoveRefPalettes@@YAXK@Z
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     bInitPALOBJ
 *     DEC_SHARE_REF_CNT
 *     EngDeletePalette
 *     EngUnlockSurface
 *     GreDCSelectPen
 *     GreDeleteObject
 *     vDynamicConvertNewSurfaceDCs
 * Callees:
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 */

__int64 __fastcall HmgDecrementShareReferenceCountEx(struct _BASEOBJECT *a1, int *a2)
{
  __int64 v4; // r9
  struct Gre::Base::SESSION_GLOBALS *v5; // rcx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v5 = *(struct Gre::Base::SESSION_GLOBALS **)(SGDGetSessionState() + 24);
  }
  else
  {
    v5 = (struct Gre::Base::SESSION_GLOBALS *)&Gre::Base::UnusedGlobals;
  }
  return HmgDecrementShareReferenceCountExFastOpt(v5, a1, a2, v4);
}
