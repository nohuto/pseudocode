/*
 * XREFs of ?AnimateRect@CAcrylicSheet@@QEAAJPEAVCWindowData@@MKM@Z
 * Callers:
 *     ?ApplyWindowResizeStateTransition@CWindowList@@AEAAJXZ
 * Callees:
 *     ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKUInterpolationParameters@@M@Z
 *     ?GetMarginAdjustedWindowRect@CAcrylicSheet@@CA?AUtagRECT@@PEAVCWindowData@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAcrylicSheet::AnimateRect(CAcrylicSheet *this, struct CWindowData *a2, float a3, int *a4, float a5)
{
  __int64 v5; // r8
  struct tagRECT v7; // xmm0
  __m256i v9; // [rsp+38h] [rbp-61h]
  __m256i v10; // [rsp+68h] [rbp-31h] BYREF
  __int64 v11; // [rsp+88h] [rbp-11h]
  struct tagRECT v12; // [rsp+98h] [rbp-1h] BYREF
  RECT v13; // [rsp+A8h] [rbp+Fh] BYREF

  v9.m256i_i32[0] = 0;
  *(_OWORD *)&v9.m256i_u64[1] = 0LL;
  v9.m256i_i64[3] = _xmm;
  v7 = *CAcrylicSheet::GetMarginAdjustedWindowRect(&v12, a2, v5, a4);
  v10 = v9;
  v13 = v7;
  v11 = *(_OWORD *)&_mm_unpackhi_pd((__m128d)_xmm, (__m128d)_xmm);
  return CAcrylicSheet::AnimateRect((__int64)this, &v13, a3, 50, (__int64)&v10, a5);
}
