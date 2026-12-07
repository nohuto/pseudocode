/*
 * XREFs of ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 * Callers:
 *     NtGdiEngBitBlt
 *     NtGdiEngCopyBits
 *     NtGdiEngFillPath
 *     NtGdiEngGradientFill
 *     NtGdiEngPaint
 *     NtGdiEngPlgBlt
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiEngTextOut
 * Callees:
 *     <none>
 */

void __fastcall CapturePOINTL(struct _POINTL **a1, struct _POINTL *a2)
{
  struct _POINTL *v2; // r9

  v2 = *a1;
  if ( *a1 )
  {
    if ( (unsigned __int64)v2 >= MmUserProbeAddress )
    {
      v2 = (struct _POINTL *)MmUserProbeAddress;
    }
    *a2 = *v2;
    *a1 = a2;
  }
}
