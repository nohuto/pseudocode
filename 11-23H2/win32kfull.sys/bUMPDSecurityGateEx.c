/*
 * XREFs of ?bUMPDSecurityGateEx@@YAHXZ
 * Callers:
 *     ??1FRINGERECT@@QEAA@XZ
 *     ?bBrushPath@@YAHPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?bCalculateAndDrawTriangle@@YAHPEAVSURFACE@@PEAU_TRIVERTEX@@11PEAU_TRIANGLEDATA@@P6AX02@Z@Z
 *     ?bLines@@YAHPEBU_BMINFO@@PEAU_POINTFIX@@1PEAU_RUN@@KPEAU_LINESTATE@@PEAU_RECTL@@PEBQ6AXPEAU_STRIP@@03@ZKPEAKJPEAU_W32KCDD_ENG_CALLBACKS@@@Z
 *     ?BltLnk@@YAHPEAVSURFACE@@00PEAVECLIPOBJ@@PEAVXLATE@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bPaintPath@@YAHPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_RECTL@@KHK@Z
 *     ?bRectangleMesh@@YAHPEAVSURFACE@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAU_GRADIENT_RECT@@KKPEAU_RECTL@@PEAU_POINTL@@@Z
 *     ?BRUSHOBJ_pvGetRbrushUMPD@@YAPEAXPEAU_BRUSHOBJ@@@Z
 *     ?bStrokeCosmetic@@YAHPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@K@Z
 *     ?EngTextOutBitBlt@@YAXPEAVSURFACE@@PEAU_FONTOBJ@@KPEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 *     ?vDIBSolidBlt@@YAXPEAVSURFACE@@PEAU_RECTL@@PEAU_CLIPOBJ@@KH@Z
 *     ?vExpandAndCopyText@@YAXPEAVSURFACE@@PEAU_FONTOBJ@@PEAU_GLYPHPOS@@KPEAEKK00PEAU_RECTL@@4HHK44KPEAU_BRUSHOBJ@@PEAU_POINTL@@@Z
 *     ?vSolidLine@@YAXPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_POINTFIX@@PEAU_CLIPOBJ@@K@Z
 *     EngBitBlt
 *     EngCopyBits
 *     EngHTBlt
 *     EngLineTo
 *     EngPlgBlt
 *     EngStrokeAndFillPath
 *     EngTextOut
 *     SimBitBlt
 *     XLATEOBJ_iXlate
 * Callees:
 *     <none>
 */

__int64 bUMPDSecurityGateEx(void)
{
  __int64 *ThreadWin32Thread; // rax
  unsigned int v1; // edx
  __int64 v2; // rax
  _QWORD *v3; // rax
  __int64 v4; // r8

  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  v1 = 0;
  if ( !ThreadWin32Thread )
  {
    return 0LL;
  }
  v2 = *ThreadWin32Thread;
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = (_QWORD *)(v2 + 40);
  if ( (_QWORD *)*v3 == v3 )
  {
    return 0LL;
  }
  v4 = *v3 - 40LL;
  if ( *v3 == 40LL || (*(_DWORD *)(v4 + 428) & 0x100) == 0 )
  {
    return 0LL;
  }
  LOBYTE(v1) = (_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 436), 0, 0) & 0x7FFFFFFF) != 0;
  return v1;
}
