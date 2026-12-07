/*
 * XREFs of ?CreateScaledWindowShadowFromDIB@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@J@Z
 * Callers:
 *     ?GenerateWindowShadow@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@@Z
 * Callees:
 *     GreCreateCompatibleBitmapInternal
 *     GreStretchBltInternal
 */

__int64 __fastcall CreateScaledWindowShadowFromDIB(struct tagWND *a1, HDC a2, int a3)
{
  HDC DCEx; // rax
  HWND v7; // rbx
  __m128i v8; // xmm1
  __int64 v9; // rdx
  unsigned int v10; // r12d
  int v11; // r13d
  __int64 CompatibleBitmapInternal; // rsi
  HDC v13; // rdx
  __int64 CompatibleDC; // rax
  HDC v15; // rbp
  __int64 v16; // rdi
  int v17; // ebx

  DCEx = _GetDCEx((HWND)a1, 0LL, 3u);
  v7 = (HWND)DCEx;
  if ( !DCEx )
  {
    return 0LL;
  }
  v8 = *(__m128i *)(*((_QWORD *)a1 + 5) + 88LL);
  v9 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 88LL);
  v10 = _mm_srli_si128(v8, 8).m128i_u32[0] - v9 + 5;
  v11 = _mm_cvtsi128_si32(_mm_srli_si128(v8, 12)) - HIDWORD(v9) + 5;
  CompatibleBitmapInternal = GreCreateCompatibleBitmapInternal((__int64)DCEx, v10, v11, 0, 0LL, 0LL);
  _ReleaseDC(v7, v13);
  if ( !CompatibleBitmapInternal )
  {
    return 0LL;
  }
  CompatibleDC = GreCreateCompatibleDC((__int64)a2);
  v15 = (HDC)CompatibleDC;
  if ( !CompatibleDC
    || (v16 = GreSelectBitmap(CompatibleDC, CompatibleBitmapInternal),
        v17 = GreStretchBltInternal(v15, 0, 0, v10, v11, a2, 0, 0, a3 * v10, a3 * v11, 13369376, 0, 0),
        GreSelectBitmap((__int64)v15, v16),
        GreDeleteDC((__int64)v15),
        !v17) )
  {
    GreDeleteObject(CompatibleBitmapInternal);
    return 0LL;
  }
  return CompatibleBitmapInternal;
}
