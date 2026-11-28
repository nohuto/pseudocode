/*
 * XREFs of ?get_BoundingRectangle@BadgeWindowAccessibility@@UEAAJPEAUUiaRect@@@Z @ 0x18022A7F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

__int64 __fastcall BadgeWindowAccessibility::get_BoundingRectangle(BadgeWindowAccessibility *this, struct UiaRect *a2)
{
  HWND v2; // rcx
  unsigned int v4; // eax
  double top; // xmm1_8
  __m128i v6; // xmm0
  unsigned int v7; // eax
  __m128i v8; // xmm0
  __int64 result; // rax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v2 = (HWND)*((_QWORD *)this + 4);
  Rect = 0LL;
  GetWindowRect(v2, &Rect);
  v4 = Rect.right - Rect.left;
  top = (double)Rect.top;
  a2->left = (double)Rect.left;
  v6 = _mm_cvtsi32_si128(v4);
  v7 = Rect.bottom - Rect.top;
  a2->top = top;
  *(_QWORD *)&a2->width = *(_OWORD *)&_mm_cvtepi32_pd(v6);
  v8 = _mm_cvtsi32_si128(v7);
  result = 0LL;
  *(_QWORD *)&a2->height = *(_OWORD *)&_mm_cvtepi32_pd(v8);
  return result;
}
