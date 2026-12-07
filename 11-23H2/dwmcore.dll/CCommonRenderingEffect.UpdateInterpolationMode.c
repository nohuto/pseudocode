/*
 * XREFs of ?UpdateInterpolationMode@CCommonRenderingEffect@@UEAAXW4D2D1_INTERPOLATION_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FromD2D1InterpolationMode@InterpolationMode@@YA?AW4Enum@1@W4D2D1_INTERPOLATION_MODE@@@Z
 */

void __fastcall CCommonRenderingEffect::UpdateInterpolationMode(CCommonRenderingEffect *this, int a2)
{
  char v2; // al
  __int64 v3; // r8
  char *v4; // r8
  __int64 v5; // rcx

  v2 = InterpolationMode::FromD2D1InterpolationMode(a2);
  v4 = (char *)(v3 + 64);
  v5 = 2LL;
  do
  {
    *v4 = v2;
    v4 += 3;
    --v5;
  }
  while ( v5 );
}
