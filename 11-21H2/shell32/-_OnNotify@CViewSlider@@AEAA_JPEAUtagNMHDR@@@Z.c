/*
 * XREFs of ?_OnNotify@CViewSlider@@AEAA_JPEAUtagNMHDR@@@Z @ 0x180433114
 * Callers:
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18043182C (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x180433AA8 (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 */

__int64 __fastcall CViewSlider::_OnNotify(CViewSlider *this, struct tagNMHDR *a2)
{
  __int64 v2; // r15
  HWND v5; // rcx
  tagRECT v6; // xmm6
  LONG v7; // r13d
  LONG v8; // ebx
  HWND v9; // rcx
  HWND hwndFrom; // rdx
  unsigned int v11; // r8d
  HWND v12; // rcx
  HWND v13; // rdx
  unsigned int v14; // r8d
  HWND v15; // rcx
  HWND v16; // rdx
  unsigned int v17; // r8d
  HWND v18; // rcx
  HWND v19; // rdx
  unsigned int v20; // r8d
  DWORD SysColor; // eax
  int SystemMetrics; // edi
  unsigned int v23; // ecx
  HWND v24; // rdx
  HWND v25; // rcx
  HWND v26; // rdx
  unsigned int v27; // eax
  HWND v28; // rcx
  HWND v29; // rdx
  unsigned int v30; // eax
  HWND v31; // rcx
  HWND v32; // rdx
  HWND v33; // rcx
  tagRECT pRect; // [rsp+48h] [rbp-49h] BYREF
  SIZE psz; // [rsp+58h] [rbp-39h] BYREF
  tagRECT rect; // [rsp+60h] [rbp-31h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp-19h] BYREF
  tagPOINT Points[2]; // [rsp+88h] [rbp-9h] BYREF

  v2 = 0LL;
  if ( a2->code == -1502 )
    return CViewSlider::_UpdatePosition(this, (int)a2[1].hwndFrom, HIDWORD(a2[1].hwndFrom) & 5, 0LL);
  if ( a2->code == -12 && LODWORD(a2[1].hwndFrom) == 1 && !a2[2].idFrom )
  {
    if ( GetClipBox((HDC)a2[1].idFrom, &rect) == 1 )
      rect = *(tagRECT *)&a2[1].code;
    v5 = (HWND)*((_QWORD *)this + 6);
    Rect = 0LL;
    GetClientRect(v5, &Rect);
    *(tagRECT *)&Points[0].x = Rect;
    Rect.left = _mm_cvtsi128_si32((__m128i)Rect) + g_nStartX + g_sSlider.cx;
    v6 = Rect;
    Points[1].x = Rect.left;
    v7 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 8)) - GetSystemMetrics(45);
    v8 = _mm_cvtsi128_si32((__m128i)v6) + GetSystemMetrics(45);
    psz.cx = v8;
    if ( *((_QWORD *)this + 24) )
    {
      MapWindowPoints(*((HWND *)this + 6), a2->hwndFrom, Points, 2u);
      DrawThemeBackground(*((HTHEME *)this + 24), (HDC)a2[1].idFrom, 13, 0, (LPCRECT)Points, &rect);
      if ( GetThemePartSize(*((HTHEME *)this + 24), (HDC)a2[1].idFrom, 15, 0, 0LL, TS_TRUE, &psz) >= 0 )
      {
        v9 = (HWND)*((_QWORD *)this + 6);
        hwndFrom = a2->hwndFrom;
        v11 = ((unsigned int)(*((_DWORD *)this + 57) + *((_DWORD *)this + 56)) >> 1) - psz.cy / 2;
        pRect.left = v8;
        pRect.right = v7;
        pRect.top = v11 - 1;
        pRect.bottom = psz.cy + v11 - 1;
        MapWindowPoints(v9, hwndFrom, (LPPOINT)&pRect, 2u);
        DrawThemeBackground(*((HTHEME *)this + 24), (HDC)a2[1].idFrom, 15, 0, &pRect, &rect);
        v12 = (HWND)*((_QWORD *)this + 6);
        v13 = a2->hwndFrom;
        v14 = ((unsigned int)(*((_DWORD *)this + 57) + *((_DWORD *)this + 58)) >> 1) - psz.cy / 2;
        pRect.left = v8;
        pRect.right = v7;
        pRect.top = v14 - 1;
        pRect.bottom = psz.cy + v14 - 1;
        MapWindowPoints(v12, v13, (LPPOINT)&pRect, 2u);
        DrawThemeBackground(*((HTHEME *)this + 24), (HDC)a2[1].idFrom, 15, 0, &pRect, &rect);
        v15 = (HWND)*((_QWORD *)this + 6);
        v16 = a2->hwndFrom;
        v17 = ((unsigned int)(*((_DWORD *)this + 58) + *((_DWORD *)this + 59)) >> 1) - psz.cy / 2;
        pRect.left = v8;
        pRect.right = v7;
        pRect.top = v17 - 1;
        pRect.bottom = psz.cy + v17 - 1;
        MapWindowPoints(v15, v16, (LPPOINT)&pRect, 2u);
        DrawThemeBackground(*((HTHEME *)this + 24), (HDC)a2[1].idFrom, 15, 0, &pRect, &rect);
        v18 = (HWND)*((_QWORD *)this + 6);
        v19 = a2->hwndFrom;
        v20 = ((unsigned int)(*((_DWORD *)this + 59) + *((_DWORD *)this + 60)) >> 1) - psz.cy / 2;
        pRect.left = v8;
        pRect.right = v7;
        pRect.top = v20 - 1;
        pRect.bottom = psz.cy + v20 - 1;
        MapWindowPoints(v18, v19, (LPPOINT)&pRect, 2u);
        DrawThemeBackground(*((HTHEME *)this + 24), (HDC)a2[1].idFrom, 15, 0, &pRect, &rect);
      }
    }
    else
    {
      SysColor = GetSysColor(4);
      SHFillRectClr(a2[1].idFrom, &rect, SysColor);
      SystemMetrics = GetSystemMetrics(46);
      v23 = (unsigned int)(*((_DWORD *)this + 57) + *((_DWORD *)this + 56)) >> 1;
      pRect.right = v7;
      v24 = a2->hwndFrom;
      pRect.left = psz.cx;
      pRect.top = v23 - SystemMetrics / 2 - 1;
      v25 = (HWND)*((_QWORD *)this + 6);
      pRect.bottom = pRect.top + SystemMetrics;
      MapWindowPoints(v25, v24, (LPPOINT)&pRect, 2u);
      DrawEdge((HDC)a2[1].idFrom, &pRect, 6u, 2u);
      v26 = a2->hwndFrom;
      v27 = ((unsigned int)(*((_DWORD *)this + 57) + *((_DWORD *)this + 58)) >> 1) - SystemMetrics / 2;
      pRect.left = psz.cx;
      v28 = (HWND)*((_QWORD *)this + 6);
      pRect.top = v27 - 1;
      pRect.bottom = SystemMetrics + v27 - 1;
      pRect.right = v7;
      MapWindowPoints(v28, v26, (LPPOINT)&pRect, 2u);
      DrawEdge((HDC)a2[1].idFrom, &pRect, 6u, 2u);
      v29 = a2->hwndFrom;
      v30 = ((unsigned int)(*((_DWORD *)this + 58) + *((_DWORD *)this + 59)) >> 1) - SystemMetrics / 2;
      pRect.left = psz.cx;
      v31 = (HWND)*((_QWORD *)this + 6);
      pRect.top = v30 - 1;
      pRect.bottom = SystemMetrics + v30 - 1;
      pRect.right = v7;
      MapWindowPoints(v31, v29, (LPPOINT)&pRect, 2u);
      DrawEdge((HDC)a2[1].idFrom, &pRect, 6u, 2u);
      v32 = a2->hwndFrom;
      pRect.top = ((unsigned int)(*((_DWORD *)this + 59) + *((_DWORD *)this + 60)) >> 1) - SystemMetrics / 2 - 1;
      pRect.left = psz.cx;
      v33 = (HWND)*((_QWORD *)this + 6);
      pRect.bottom = SystemMetrics + pRect.top;
      pRect.right = v7;
      MapWindowPoints(v33, v32, (LPPOINT)&pRect, 2u);
      DrawEdge((HDC)a2[1].idFrom, &pRect, 6u, 2u);
    }
  }
  return v2;
}
