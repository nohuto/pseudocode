/*
 * XREFs of GreScaleRgnToDestLogPixel
 * Callers:
 *     ?DrawWindowShadow@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAH@Z
 *     ?GetLayeredRegion@@YA_NPEAUtagWND@@PEAUHRGN__@@PEA_N@Z
 *     ?GetWindowRgn@@YAHPEAUtagWND@@PEAUHRGN__@@K@Z
 *     NtUserGetWindowRgnEx
 * Callees:
 *     ??1RGNOBJAPI@@QEAA@XZ
 */

__int64 __fastcall GreScaleRgnToDestLogPixel(__int64 a1, __int64 a2)
{
  int ScaledLogPixels; // ebx
  __int64 v4; // r8
  __m128 v6; // xmm0
  _QWORD v7[9]; // [rsp+20h] [rbp-48h] BYREF

  ScaledLogPixels = (unsigned __int16)GreGetScaledLogPixels();
  if ( ScaledLogPixels != 96 )
  {
    RGNOBJAPI::RGNOBJAPI((__int64)v7, a2, 1LL, 0LL);
    if ( !v7[0] )
    {
      RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v7);
      return 0LL;
    }
    v6 = (__m128)COERCE_UNSIGNED_INT((float)ScaledLogPixels);
    v6.m128_f32[0] = v6.m128_f32[0] / 96.0;
    RGNOBJ::vScale((__int64)v7, _mm_unpacklo_ps(v6, v6).m128_i64[0], v4);
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v7);
  }
  return 1LL;
}
