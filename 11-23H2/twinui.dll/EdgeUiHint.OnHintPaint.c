/*
 * XREFs of ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z
 * Callers:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z
 * Callees:
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z
 *     __security_check_cookie
 */

void __fastcall EdgeUiHint::OnHintPaint(EdgeUiHint *this, HDC a2)
{
  COLORREF v4; // ebx
  const struct tagRECT *v5; // r8
  __int64 Color; // rax
  int v7; // edx
  const struct tagRECT *v8; // r8
  HDC v9; // rdx
  struct Geometry::CRect *v10[2]; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  if ( GetClientRect(*((HWND *)this + 6), &Rect) )
  {
    v4 = CImmersiveColor::GetColor(4u) & 0xFFFFFF;
    GDIHelpers::FillRectARGB(a2, &Rect, v5, v4);
    if ( *((_QWORD *)this + 8) )
    {
      Color = CImmersiveColor::GetColor(0x157u);
      v7 = (unsigned __int64)(21990232560LL * *((_DWORD *)this + 18)) >> 32;
      *(tagRECT *)v10 = Rect;
      v8 = (const struct tagRECT *)(((unsigned int)v7 >> 31) + (v7 >> 5));
      v9 = (HDC)*((_QWORD *)this + 8);
      HIDWORD(v10[0]) = (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 12))
                       - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 4))
                       - (int)v8)
                      / 2;
      HIDWORD(v10[1]) = (_DWORD)v8 + HIDWORD(v10[0]);
      LOWORD(v8) = (unsigned int)(*((_DWORD *)this + 10) - 2) <= 1 ? -6289 : -6268;
      GDIHelpers::RenderCenteredGlyph(a2, v9, v8, v4, Color & 0xFFFFFF, (const RECT *)v10);
    }
  }
}
