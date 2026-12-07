/*
 * XREFs of ?AnimateSingle@?$LinearKeyframeAnimation@Ufloat4@Numerics@Foundation@Windows@@@Particles@@UEBAXAEAV?$span@M$0?0@gsl@@00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??A?$span@M$0?0@gsl@@QEBAAEAM_K@Z
 *     ?GetValueAt@?$LinearKeyframeAnimation@Ufloat4@Numerics@Foundation@Windows@@@Particles@@QEBA?AUfloat4@Numerics@Foundation@Windows@@MAEBV?$span@M$0?0@gsl@@AEAV78@@Z
 */

_OWORD *__fastcall Particles::LinearKeyframeAnimation<Windows::Foundation::Numerics::float4>::AnimateSingle(
        __int64 a1,
        gsl::details *a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v7; // rax
  _OWORD *result; // rax
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  v7 = (_DWORD *)gsl::span<float,-1>::operator[](a2);
  Particles::LinearKeyframeAnimation<Windows::Foundation::Numerics::float4>::GetValueAt(
    a1,
    (__int64)&v9,
    COERCE_DOUBLE((unsigned __int64)*v7),
    a3,
    a4);
  result = *(_OWORD **)(a4 + 8);
  *result = v9;
  return result;
}
