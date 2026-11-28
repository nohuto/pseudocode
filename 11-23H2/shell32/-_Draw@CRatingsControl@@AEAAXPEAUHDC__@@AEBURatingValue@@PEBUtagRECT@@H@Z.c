/*
 * XREFs of ?_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x1804C8CFC
 * Callers:
 *     ?WindowlessDraw@CRatingsControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1804C8730 (-WindowlessDraw@CRatingsControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?_OnPaint@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C9B1C (-_OnPaint@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x1804C8E48 (-_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 *     ?_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x1804C8F8C (-_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 */

void __fastcall CRatingsControl::_Draw(
        CRatingsControl *this,
        HDC hdc,
        const struct RatingValue *a3,
        const struct tagRECT *a4,
        int a5)
{
  HRGN RectRgn; // rax
  HRGN v10; // rdi
  int ClipRgn; // ebp
  struct tagRECT v12; // xmm0
  int v13; // ecx
  struct tagRECT v14; // [rsp+30h] [rbp-28h] BYREF

  RectRgn = CreateRectRgn(0, 0, 0, 0);
  v10 = RectRgn;
  if ( RectRgn )
  {
    ClipRgn = GetClipRgn(hdc, RectRgn);
    if ( ClipRgn != -1 )
    {
      IntersectClipRect(hdc, a4->left, a4->top, a4->right, a4->bottom);
      v12 = *a4;
      v13 = *((_DWORD *)this + 59);
      v14 = v12;
      v14.left = *((_DWORD *)this + 54) + _mm_cvtsi128_si32((__m128i)v12);
      v14.top = *((_DWORD *)this + 55) + v12.top;
      v14.right = v12.right - *((_DWORD *)this + 56);
      v14.bottom = v12.bottom - *((_DWORD *)this + 57);
      if ( v13 )
      {
        if ( v13 == 1 )
          CRatingsControl::_DrawEditStars(this, hdc, a3, &v14, a5);
      }
      else
      {
        CRatingsControl::_DrawRestStars(this, hdc, a3, a4, a5);
      }
      SelectClipRgn(hdc, (HRGN)((unsigned __int64)v10 & -(__int64)(ClipRgn != 0)));
    }
    DeleteObject(v10);
  }
}
