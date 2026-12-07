/*
 * XREFs of GetHimetricScaleForMonitor
 * Callers:
 *     NtUserGetHimetricScaleFactorFromPixelLocation
 * Callees:
 *     ?ReduceFraction@@YAXPEAK0@Z
 *     ExpandedMonitorSpace
 *     GetMonitorRect
 */

__int64 __fastcall GetHimetricScaleForMonitor(__int64 a1, _DWORD *a2, unsigned int *a3)
{
  __int64 result; // rax
  __m128i v7; // xmm6
  __int64 v8; // rax
  __m128i v9; // xmm7
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int i; // ecx
  unsigned int v13; // [rsp+20h] [rbp-48h] BYREF
  __m128i v14; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+20h] BYREF

  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
  {
    result = 1LL;
    *a3 = 1;
    *a2 = 1;
  }
  else
  {
    v7 = *GetMonitorRect(&v14, a1);
    v8 = *(_QWORD *)(a1 + 40);
    v14 = 0LL;
    v9 = *(__m128i *)(v8 + 28);
    ExpandedMonitorSpace(v14.m128i_i64, v10, v11);
    v15 = (_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(*gpDispInfo + 24LL), 8))
         - _mm_cvtsi128_si32(*(__m128i *)(*gpDispInfo + 24LL)))
        * (_mm_cvtsi128_si32(_mm_srli_si128(v7, 8)) - _mm_cvtsi128_si32(v7));
    v13 = (v14.m128i_i32[2] - v14.m128i_i32[0]) * (_mm_cvtsi128_si32(_mm_srli_si128(v9, 8)) - _mm_cvtsi128_si32(v9));
    ReduceFraction(&v15, &v13);
    result = v15;
    for ( i = v13; (unsigned int)result > 0x7FFFFFFF || i > 0x7FFFFFFF; i >>= 1 )
    {
      result = (unsigned int)result >> 1;
    }
    if ( !i || !(_DWORD)result )
    {
      result = 1LL;
      i = 1;
    }
    *a2 = result;
    *a3 = i;
  }
  return result;
}
