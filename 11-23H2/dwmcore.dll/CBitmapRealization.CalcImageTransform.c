/*
 * XREFs of ?CalcImageTransform@CBitmapRealization@@QEBA_NPEAVCMILMatrix@@@Z
 * Callers:
 *     ?CalcDecodedSourceRectAndTransform@CDxHandleYUVBitmapRealization@@IEBAXPEAVCMILMatrix@@PEAV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@1@Z
 *     ?GetTransform@CDxHandleBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ?Set2DAffineMatrix@CMILMatrix@@QEAAXMMMMMM@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 */

char __fastcall CBitmapRealization::CalcImageTransform(CBitmapRealization *this, struct CMILMatrix *a2)
{
  CMILMatrix *v3; // rcx
  __int64 v4; // r8
  char v5; // bl
  __int64 v6; // rdx

  CMILMatrix::SetToIdentity(a2);
  v5 = 0;
  if ( *(_BYTE *)(v4 + 313) )
  {
    CMILMatrix::Set2DAffineMatrix(
      v3,
      *(float *)(v4 + 168),
      *(float *)(v4 + 172),
      *(float *)(v4 + 176),
      *(float *)(v4 + 180),
      *(float *)(v4 + 184),
      *(float *)(v4 + 188));
    return CMILMatrix::IsIdentity<0>((__int64)a2, v6) == 0;
  }
  return v5;
}
