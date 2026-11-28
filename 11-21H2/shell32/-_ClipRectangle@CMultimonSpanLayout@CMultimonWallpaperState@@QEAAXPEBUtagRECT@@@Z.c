/*
 * XREFs of ?_ClipRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEBUtagRECT@@@Z @ 0x180561AA4
 * Callers:
 *     ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@@Z @ 0x180560100 (-GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_CalculateVisibleImageSizeAfterClip@CMultimonSpanLayout@CMultimonWallpaperState@@QEBANPEBUtagRECT@@@Z @ 0x180561A04 (-_CalculateVisibleImageSizeAfterClip@CMultimonSpanLayout@CMultimonWallpaperState@@QEBANPEBUtagRE.c)
 */

void __fastcall CMultimonWallpaperState::CMultimonSpanLayout::_ClipRectangle(
        CMultimonWallpaperState::CMultimonSpanLayout *this,
        const struct tagRECT *a2)
{
  RECT *v3; // rbx
  struct tagRECT v4; // xmm0
  LONG top; // edx
  LONG bottom; // eax
  LONG v8; // ecx
  LONG left; // ecx
  LONG right; // eax
  LONG v11; // edx
  double v12; // xmm6_8
  double v13; // xmm0_8
  struct tagRECT *p_rcSrc2; // r8
  struct tagRECT v15; // [rsp+20h] [rbp-40h] BYREF
  RECT rcSrc2; // [rsp+30h] [rbp-30h] BYREF

  v3 = (RECT *)((char *)this + 8);
  v4 = *(struct tagRECT *)((char *)this + 8);
  top = a2->top;
  bottom = a2->bottom;
  v15 = v4;
  if ( *((_DWORD *)this + 3) == top )
  {
    v15.bottom = bottom;
  }
  else
  {
    v8 = v15.top;
    if ( *((_DWORD *)this + 5) == bottom )
      v8 = top;
    v15.top = v8;
  }
  left = a2->left;
  right = a2->right;
  rcSrc2 = v4;
  if ( v3->left == left )
  {
    rcSrc2.right = right;
  }
  else
  {
    v11 = rcSrc2.left;
    if ( *((_DWORD *)this + 4) == right )
      v11 = left;
    rcSrc2.left = v11;
  }
  v12 = CMultimonWallpaperState::CMultimonSpanLayout::_CalculateVisibleImageSizeAfterClip(this, &rcSrc2);
  v13 = CMultimonWallpaperState::CMultimonSpanLayout::_CalculateVisibleImageSizeAfterClip(this, &v15);
  p_rcSrc2 = &v15;
  if ( v13 <= v12 )
    p_rcSrc2 = &rcSrc2;
  SubtractRect(v3, v3, p_rcSrc2);
}
