/*
 * XREFs of ?hdev@SURFACE@@QEAAXPEAUHDEV__@@@Z
 * Callers:
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 *     ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?vMarkSurfacesWithHDEV@@YAXPEAVPDEV@@@Z
 *     bDynamicModeChange
 *     EngAssociateSurface
 *     EngModifySurface
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     memset
 */

void __fastcall SURFACE::hdev(SURFACE *this, HDEV a2)
{
  *((_QWORD *)this + 89) = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 6088LL);
  memset((char *)this + 728, 0, 0x40uLL);
  RtlCaptureStackBackTrace(0, 8u, (PVOID *)this + 91, 0LL);
  *((_QWORD *)this + 6) = a2;
  *((_QWORD *)this + 87) = a2;
}
