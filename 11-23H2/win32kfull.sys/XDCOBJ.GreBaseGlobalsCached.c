/*
 * XREFs of ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 * Callers:
 *     ?bHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?bHookRedir@@YAHAEAVXDCOBJ@@@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0H@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?bMapTrgSurfaceView@DEVLOCKOBJ@@QEAAHXZ
 *     ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bStrokeAndOrFill@EPATHOBJ@@QEAAHAEAVXDCOBJ@@PEBU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?bUnHookRedir@@YAHAEAVXDCOBJ@@@Z
 *     ?EngNineGridHelper@@YAHAEAVXDCOBJ@@PEAVPALETTE@@1PEAU_SURFOBJ@@2PEAU_RECTL@@3PEAU_MARGINS@@@Z
 *     ?ExtTextOutRect@@YAHAEAVXDCOBJ@@PEAUtagRECT@@AEBUTag@RFONTOBJ@@@Z
 *     ?GreDrawEscape@@YAHPEAUHDC__@@HAEBV?$umptr_r@D@@@Z
 *     ?GreExtTextOutWLocked@@YAHAEAVXDCOBJ@@HHIPEAUtagRECT@@PEAGHPEAHKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     ?GreGetDIBitsInternalWorker@@YAHKAEAVDCOBJ@@AEAVPDEVOBJ@@AEAVSURFREF@@AEAVXEPALOBJ@@PEAUHDC__@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?GreUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 *     ?iOpenGLExtEscape@@YAHAEAVDCOBJ@@HHPEAXH1@Z
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     GreCreateBitmapFromDxSurface
 *     GreGradientFill
 *     GreRealizeDefaultPalette
 *     GreSaveDCInternal
 *     GreSetSystemPaletteUse
 *     GreSpDwmSyncCaptureSurfaceBits
 *     IsDCCurrentPalette
 *     NtGdiExtFloodFill
 *     NtGdiFastPolyPolyline
 *     NtGdiTransparentBlt
 *     vMirrorIncludeNotifyWrap
 * Callees:
 *     <none>
 */

struct Gre::Base::SESSION_GLOBALS *__fastcall XDCOBJ::GreBaseGlobalsCached(XDCOBJ *this)
{
  Gre::Base *v2; // rcx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    return (struct Gre::Base::SESSION_GLOBALS *)*((_QWORD *)this + 2);
  }
  else
  {
    return Gre::Base::Globals(v2);
  }
}
