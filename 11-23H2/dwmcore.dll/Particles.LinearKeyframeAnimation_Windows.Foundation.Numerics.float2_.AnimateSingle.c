/*
 * XREFs of ?AnimateSingle@?$LinearKeyframeAnimation@Ufloat2@Numerics@Foundation@Windows@@@Particles@@UEBAXAEAV?$span@M$0?0@gsl@@00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??A?$span@M$0?0@gsl@@QEBAAEAM_K@Z
 *     ?GetValueAt@?$LinearKeyframeAnimation@Ufloat2@Numerics@Foundation@Windows@@@Particles@@QEBA?AUfloat2@Numerics@Foundation@Windows@@MAEBV?$span@M$0?0@gsl@@AEAV78@@Z
 */

__int64 __fastcall Particles::LinearKeyframeAnimation<Windows::Foundation::Numerics::float2>::AnimateSingle(
        __int64 a1,
        gsl::details *a2,
        __int64 a3,
        __int64 a4)
{
  float *v7; // rax
  __int64 result; // rax
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v7 = (float *)gsl::span<float,-1>::operator[](a2);
  Particles::LinearKeyframeAnimation<Windows::Foundation::Numerics::float2>::GetValueAt(a1, (__int64)&v9, *v7, a3, a4);
  result = v9;
  **(_QWORD **)(a4 + 8) = v9;
  return result;
}
