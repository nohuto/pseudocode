/*
 * XREFs of ??0SEMOBJSHARED@@QEAA@PEAUHSEMAPHORE__@@@Z
 * Callers:
 *     ?AddInitialFonts@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 *     ?bSpUpdateDeviceSurface@@YAHPEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@AEAVRGNOBJ@@PEAVECLIPOBJ@@@Z
 *     ?CleanupCursorObject@@YAXPEAUtagCURSOR@@@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     bMoveDevDragRect
 *     bMoveDevPreviewRect
 *     bSetDevDragRect
 *     bSetDevPreviewRect
 *     GreDwmCreatedBitmapRemotingOutput
 *     GreDwmGetRedirectionStyle
 *     GreDwmGetSurfaceData
 *     GreMovePointer
 *     GreSaveScreenBits
 *     GreSpDwmSyncCaptureSurfaceBits
 * Callees:
 *     <none>
 */

SEMOBJSHARED *__fastcall SEMOBJSHARED::SEMOBJSHARED(SEMOBJSHARED *this, __int64 a2)
{
  *(_QWORD *)this = a2;
  GreAcquireSemaphoreSharedInternal(a2);
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"hsem", *(_QWORD *)this);
  return this;
}
