/*
 * XREFs of ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 * Callers:
 *     NtGdiEngAlphaBlend
 *     NtGdiEngBitBlt
 *     NtGdiEngCopyBits
 *     NtGdiEngEraseSurface
 *     NtGdiEngGradientFill
 *     NtGdiEngLineTo
 *     NtGdiEngPlgBlt
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngTextOut
 *     NtGdiEngTransparentBlt
 * Callees:
 *     <none>
 */

void __fastcall CaptureRECTL(struct _RECTL **a1, struct _RECTL *a2)
{
  struct _RECTL *v2; // r9

  v2 = *a1;
  if ( *a1 )
  {
    if ( (unsigned __int64)v2 >= MmUserProbeAddress )
    {
      v2 = (struct _RECTL *)MmUserProbeAddress;
    }
    *a2 = *v2;
    *a1 = a2;
  }
}
