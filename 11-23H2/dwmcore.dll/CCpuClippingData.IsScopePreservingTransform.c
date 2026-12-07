/*
 * XREFs of ?IsScopePreservingTransform@CCpuClippingData@@CA_NAEBVCMILMatrix@@@Z
 * Callers:
 *     ?TransformToDifferentScope@CCpuClippingData@@QEBA_NPEAV1@AEBVCMILMatrix@@1@Z
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     ?Is3D@CMILMatrix@@QEBA_NXZ
 *     ?IsInvertibleDeterminant@CMILMatrix@@SA_NM@Z
 */

char __fastcall CCpuClippingData::IsScopePreservingTransform(const struct CMILMatrix *a1)
{
  float *v1; // r11
  char v2; // bl

  v2 = 0;
  if ( !CMILMatrix::Is3D(a1) )
  {
    return CMILMatrix::IsInvertibleDeterminant((float)(v1[5] * *v1) - (float)(v1[4] * v1[1]));
  }
  return v2;
}
