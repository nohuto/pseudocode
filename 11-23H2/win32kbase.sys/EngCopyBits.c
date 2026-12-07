/*
 * XREFs of EngCopyBits
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

BOOL __stdcall EngCopyBits(
        SURFOBJ *psoDest,
        SURFOBJ *psoSrc,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        RECTL *prclDest,
        POINTL *pptlSrc)
{
  BOOL result; // eax

  result = (int)qword_1C028C698;
  if ( qword_1C028C698 )
  {
    return qword_1C028C698(psoDest, psoSrc, pco, pxlo, prclDest, pptlSrc);
  }
  return result;
}
