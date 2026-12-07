/*
 * XREFs of ??1SURFREF@@QEAA@XZ
 * Callers:
 *     ??1SURFFAKEOBJ@@QEAA@XZ
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?GreGetDIBitsInternalImpl@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     ?UMPDDrvEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     ?vSetPointer@@YAXPEAUHDEV__@@PEAU_CURSINFO@@KKK@Z
 *     ?vSpReadFromScreen@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     EngCopyBits
 *     EngMarkBandingSurface
 *     GreDereferenceObject
 *     GreGetBitmapDpiScaleValue
 *     GreIsReusedDeviceDependentBitmap
 *     GreMaskBlt
 *     GrePlgBlt
 *     GreReferenceObject
 *     GreSelectRedirectionBitmap
 *     NtGdiDdDDICreateDCFromMemory
 *     NtGdiDdDDIDestroyDCFromMemory
 *     NtGdiEngCreateBitmap
 *     NtGdiEngDeleteSurface
 *     NtGdiMonoBitmap
 *     RecreateRedirectionBitmap
 * Callees:
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 */

void __fastcall SURFREF::~SURFREF(SURFREF *this)
{
  if ( *((_QWORD *)this + 4) )
  {
    DEC_SHARE_REF_CNT();
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)this);
}
