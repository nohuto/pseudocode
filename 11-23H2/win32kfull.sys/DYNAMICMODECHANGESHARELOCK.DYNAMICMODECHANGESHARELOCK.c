/*
 * XREFs of ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 * Callers:
 *     ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 *     ?bSpDwmUpdateSurface@@YAHPEAUHWND__@@_KAEAVXDCOBJ@@PEAUHSURF__@@MHHAEAVERECTL@@PEAVREGION@@@Z
 *     ?DxLddmSharedPrimaryLockNotification@@YAJU_LUID@@IPEBU_RECTL@@@Z
 *     ?DxLddmSharedPrimaryUnLockNotification@@YAJU_LUID@@I@Z
 *     ?GreCreateDIBitmapComp@@YAPEAUHBITMAP__@@PEAUHDC__@@HHKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAX@Z
 *     ?GreCreateDIBitmapReal@@YAPEAUHBITMAP__@@PEAUHDC__@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?GreGetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_w@E@@PEAJ@Z
 *     ?GreSetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_r@E@@PEAJ@Z
 *     ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 *     ?iSelectTightenRao@DC@@QEAAHPEAVREGION@@H@Z
 *     ?SpDdCreateFullscreenSprite@@YAJPEAUHDC__@@KPEAPEAXPEAPEAU1@@Z
 *     ?SpDdDestroyFullscreenSprite@@YAJPEAUHDC__@@PEAX@Z
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJPEAUHDC__@@PEAX@Z
 *     ?TmpSrcCleanup@DEVLOCKBLTOBJ@@QEAAXXZ
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     ?ulAnimatePalette@XEPALOBJ@@QEAAKKKPEBUtagPALETTEENTRY@@@Z
 *     DxgkEngBltViaGDI
 *     GreAccNotifyWindow
 *     GreBeginGdiRenderingToDxSurface
 *     GreCreateBitmapFromDxSurface
 *     GreCreateHalftonePalette
 *     GreDxDwmShutdown
 *     GreDxgkPreSessionDisconnected
 *     GreEnableEUDC
 *     GreEndGdiRenderingToDxSurface
 *     GreGetBitmapDimension
 *     GreGetSystemPaletteEntries
 *     GreGetSystemPaletteUse
 *     GreHLsurfSetPresentFlags
 *     GreHLsurfSetUpdateId
 *     GreLddmProcessDesktopSwitch
 *     GreRealizeDefaultPalette
 *     GreRealizePalette
 *     GreSetBitmapDimension
 *     GreSetRedirectionSurfaceSignaling
 *     GreSetSystemPaletteUse
 *     NtGdiDdDDICreateDCFromMemory
 *     NtGdiDdDDIDestroyDCFromMemory
 *     NtGdiGetMonitorID
 *     NtGdiUpdateColors
 *     vCleanupUMWindowlessSprite
 * Callees:
 *     <none>
 */

DYNAMICMODECHANGESHARELOCK *__fastcall DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK(
        DYNAMICMODECHANGESHARELOCK *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rbx

  v2 = Gre::Base::Globals(this);
  GreAcquireSemaphoreSharedInternal(*((_QWORD *)v2 + 10));
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v2 + 10));
  return this;
}
