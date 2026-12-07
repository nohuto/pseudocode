/*
 * XREFs of ?IsShadowAxisAlignedRectToReceiver@CProjectedShadow@@AEBA_NXZ
 * Callers:
 *     ?ComputeShadowPath@CProjectedShadow@@AEBA?AW4Enum@ShadowPath@@PEAVCDrawingContext@@@Z
 * Callees:
 *     ?Is2DAxisAlignedPreserving@D2DMatrixHelper@@YA_NAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?IsRectangular@CProjectedShadowCaster@@QEBA_NXZ
 *     __security_check_cookie
 */

bool __fastcall CProjectedShadow::IsShadowAxisAlignedRectToReceiver(
        CProjectedShadowCaster **this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char IsRectangular; // al
  const struct D2D_MATRIX_3X2_F *v6; // rdx
  int v7; // xmm1_4
  int v8; // xmm0_4
  int v9; // xmm1_4
  int v10; // xmm0_4
  int v11; // xmm1_4
  _DWORD v13[6]; // [rsp+20h] [rbp-28h] BYREF

  IsRectangular = CProjectedShadowCaster::IsRectangular(this[10], a2, a3, a4);
  LOBYTE(v6) = 0;
  if ( IsRectangular
    && COERCE_FLOAT(*((_DWORD *)this + 47) & _xmm) < 0.000081380211
    && COERCE_FLOAT((_DWORD)this[25] & _xmm) < 0.000081380211 )
  {
    v7 = *((_DWORD *)this + 46);
    v13[0] = *((_DWORD *)this + 45);
    v8 = *((_DWORD *)this + 48);
    v13[1] = v7;
    v9 = *((_DWORD *)this + 49);
    v13[2] = v8;
    v10 = *((_DWORD *)this + 51);
    v13[3] = v9;
    v11 = *((_DWORD *)this + 52);
    v13[4] = v10;
    v13[5] = v11;
    LOBYTE(v6) = D2DMatrixHelper::Is2DAxisAlignedPreserving((D2DMatrixHelper *)v13, v6);
  }
  return (char)v6;
}
