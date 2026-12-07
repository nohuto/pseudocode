/*
 * XREFs of DEC_SHARE_REF_CNT
 * Callers:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??1BRUSHMEMOBJ@@QEAA@XZ
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1COLORSPACEREF@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ??1XEPALOBJ2@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VBRUSHSELOBJ@@@@SAXPEAX@Z
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VCOLORSPACEREF@@@@SAXPEAX@Z
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VXEPALOBJ2@@@@SAXPEAX@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 *     bMigrateSurfaceForConversion
 * Callees:
 *     HmgDecrementShareReferenceCountEx
 */

__int64 __fastcall DEC_SHARE_REF_CNT(__int64 a1)
{
  return HmgDecrementShareReferenceCountEx(a1, 0LL);
}
