/*
 * XREFs of ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 * Callers:
 *     ??0SURFFAKEOBJ@@QEAA@PEAUHDEV__@@PEAUDHPDEV__@@@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0H@Z
 *     ?bSpDwmUpdateSurface@@YAHPEAUHWND__@@_KAEAVXDCOBJ@@PEAUHSURF__@@MHHAEAVERECTL@@PEAVREGION@@@Z
 *     ?CreateCompatibleSurface@@YA?AVSURFREF@@PEAUHDEV__@@KPEAUHPALETTE__@@HHHHHHHHHKKPEAX@Z
 *     ?GreGetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_w@E@@PEAJ@Z
 *     ?GreGetDIBitsInternalImpl@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?GreSetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_r@E@@PEAJ@Z
 *     ?MulCreateDeviceBitmap@@YAPEAUHBITMAP__@@PEAUDHPDEV__@@UtagSIZE@@K@Z
 *     ?MulGetBitmapForDisplayDevice@@YAPEAUHBITMAP__@@PEAUHDEV__@@0PEAU1@@Z
 *     ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 *     ?TmpSrcCleanup@DEVLOCKBLTOBJ@@QEAAXXZ
 *     ?UMPDDrvEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     EngCopyBits
 *     GreBeginGdiRenderingToDxSurface
 *     GreCreateDIBBrush
 *     GreDereferenceObject
 *     GreEndGdiRenderingToDxSurface
 *     GreExtGetObjectW
 *     GreGetBitmapDimension
 *     GreGetBitmapDpiScaleValue
 *     GreIsReusedDeviceDependentBitmap
 *     GreMaskBlt
 *     GrePlgBlt
 *     GreReferenceObject
 *     GreSelectRedirectionBitmap
 *     GreSetBitmapContentOwner
 *     GreSetBitmapDimension
 *     GreSetRedirection
 *     NtGdiEngCreateBitmap
 *     NtGdiEngDeleteSurface
 *     NtGdiEngMarkBandingSurface
 *     NtGdiGetColorSpaceforBitmap
 *     NtGdiGetDCforBitmap
 *     NtGdiMonoBitmap
 *     RecreateRedirectionBitmap
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 */

SURFREF *__fastcall SURFREF::SURFREF(SURFREF *this, __int64 a2)
{
  __int64 v4; // rdx

  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(this);
  LOBYTE(v4) = 5;
  *((_QWORD *)this + 4) = HmgShareLockCheck(a2, v4);
  return this;
}
