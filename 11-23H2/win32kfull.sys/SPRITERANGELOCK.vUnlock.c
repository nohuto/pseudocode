/*
 * XREFs of ?vUnlock@SPRITERANGELOCK@@QEAAXXZ
 * Callers:
 *     ??1ENUMAREAS@@QEAA@XZ
 *     ?AddInitialFonts@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
 *     ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 *     ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpCreateShape@@YAHPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAVPALETTE@@KK4@Z
 *     ?bSpUpdateDeviceSurface@@YAHPEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@AEAVRGNOBJ@@PEAVECLIPOBJ@@@Z
 *     ?CleanupCursorObject@@YAXPEAUtagCURSOR@@@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?GreAddSpriteOverlapPresent@@YAHPEAUHDEV__@@PEAUHWND__@@@Z
 *     ?InternalSpritesCollision@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHRGN__@@@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vSpHook@@YAXPEAU_SPRITESTATE@@@Z
 *     ?vSpPIDLockSpriteArea@@YA?AW4SurfaceMapStatus@SURFACE@@PEAU_SPRITESTATE@@PEAU_RECTL@@PEAX@Z
 *     ?vSpPIDUnlockSpriteArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@PEAX@Z
 *     bMoveDevDragRect
 *     bMoveDevPreviewRect
 *     bSetDevDragRect
 *     bSetDevPreviewRect
 *     DxgkEngReleaseStableSprite
 *     EngpMovePointer
 *     GreDeleteSpriteOverlapPresent
 *     GreDwmCreatedBitmapRemotingOutput
 *     GreDwmGetRedirectionStyle
 *     GreDwmGetSurfaceData
 *     GreMovePointer
 *     GreSaveScreenBits
 *     GreSetLWContentOwner
 *     GreSetPointer
 *     GreSpDwmSyncCaptureSurfaceBits
 *     GreUnlockDisplayArea
 *     vCleanupUMWindowlessSprite
 * Callees:
 *     <none>
 */

void __fastcall SPRITERANGELOCK::vUnlock(SPRITERANGELOCK *this)
{
  EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", *(_QWORD *)this);
  GreReleaseSemaphoreInternal(*(_QWORD *)this);
}
