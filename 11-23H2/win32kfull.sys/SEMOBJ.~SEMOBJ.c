/*
 * XREFs of ??1SEMOBJ@@QEAA@XZ
 * Callers:
 *     ?bFindRFONT@RFONTOBJ@@QEAAHPEAU_FD_XFORM@@KKAEAVPDEVOBJ@@PEAVEXFORMOBJ@@PEAVPFE@@HHHK@Z
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bMakeInactiveHelper@RFONTOBJ@@QEAAHPEAPEAVRFONT@@@Z
 *     ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 *     ?CleanupPvtData@@YAXPEAVPFF@@@Z
 *     ?iOpenGLExtEscape@@YAHAEAVDCOBJ@@HHPEAXH1@Z
 *     ?VerifyPFF@PUBLIC_PFTOBJ@@QEAAHPEAVPFF@@@Z
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     ?vPFFC_DeleteAndCleanup@PFFOBJ@@QEAAXXZ
 *     GreSpDwmSyncCaptureSurfaceBits
 *     GreStretchBltInternal
 *     NtGdiAlphaBlend
 *     NtGdiBitBltInternal
 *     NtGdiResizePalette
 * Callees:
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 */

void __fastcall SEMOBJ::~SEMOBJ(SEMOBJ *this)
{
  SEMOBJ::vUnlock(this);
}
