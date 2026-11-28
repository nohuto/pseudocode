/*
 * XREFs of ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x18067DA50
 * Callers:
 *     ?v_OnCustomDraw@CMenuSFToolbar@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x180684B90 (-v_OnCustomDraw@CMenuSFToolbar@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x180676174 (-SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z.c)
 *     ?GetTBImageListWidth@@YAHPEAUHWND__@@@Z @ 0x18067AB8C (-GetTBImageListWidth@@YAHPEAUHWND__@@@Z.c)
 *     ?_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18067B510 (-_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?_DrawMenuArrowGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x18067B8DC (-_DrawMenuArrowGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEBUtagRECT@@K@Z.c)
 *     ?_DrawMenuGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEBUtagRECT@@DKPEBUtagSIZE@@@Z @ 0x18067B990 (-_DrawMenuGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEBUtagRECT@@DKPEBUtagSIZE@@@Z.c)
 *     ?_PaintButton3D@CMenuToolbarBase@@IEAAXPEAUHDC__@@HPEBUtagRECT@@K@Z @ 0x18067D114 (-_PaintButton3D@CMenuToolbarBase@@IEAAXPEAUHDC__@@HPEBUtagRECT@@K@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::v_OnCustomDraw(CMenuToolbarBase *this, struct tagNMCUSTOMDRAWINFO *a2)
{
  int v3; // esi
  unsigned int v5; // r15d
  __int16 v6; // ax
  RECT *v7; // r13
  RECT v8; // xmm6
  __int64 v9; // rdx
  DWORD v10; // r12d
  UINT *p_uItemState; // r14
  COLORREF v12; // eax
  WPARAM v13; // r8
  HWND v14; // rcx
  __int16 v15; // ax
  HDC hdc; // rdx
  UINT v17; // ecx
  int v18; // r14d
  HWND v19; // rcx
  int right; // edx
  __int64 v21; // rax
  __int16 v22; // r12
  void *v23; // rcx
  RECT *p_rc; // r15
  LONG v25; // eax
  DWORD SysColor; // eax
  int v27; // eax
  bool v28; // zf
  WPARAM v29; // r8
  HWND v30; // rcx
  __int64 v31; // rax
  LONG v32; // eax
  int v33; // ecx
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned int v36; // r14d
  void *v37; // rcx
  DWORD v38; // eax
  __int64 v39; // rax
  DWORD v40; // eax
  __int64 v41; // rcx
  HWND v42; // rdx
  HWND v43; // rcx
  int v44; // ebx
  __int16 v46; // [rsp+48h] [rbp-C0h]
  struct tagRECT v47; // [rsp+58h] [rbp-B0h] BYREF
  tagRECT pColor; // [rsp+68h] [rbp-A0h] BYREF
  struct tagRECT rc; // [rsp+78h] [rbp-90h] BYREF
  tagRECT Rect; // [rsp+88h] [rbp-80h] BYREF
  _WORD lParam[264]; // [rsp+98h] [rbp-70h] BYREF

  v3 = 0;
  v5 = 0;
  switch ( a2->dwDrawStage )
  {
    case 1u:
      return 48;
    case 3u:
      if ( *((_QWORD *)this + 13) )
      {
        v42 = (HWND)*((_QWORD *)this + 14);
        if ( !v42 )
          return v5;
        v43 = (HWND)*((_QWORD *)this + 2);
        *(_QWORD *)&pColor.left = 0LL;
        MapWindowPoints(v43, v42, (LPPOINT)&pColor, 1u);
        OffsetWindowOrgEx(a2->hdc, pColor.left, pColor.top, (LPPOINT)&pColor);
        v44 = SendMessageW(*((HWND *)this + 14), 0x14u, (WPARAM)a2->hdc, 0LL);
        SetWindowOrgEx(a2->hdc, pColor.left, pColor.top, 0LL);
        if ( !v44 )
          return v5;
      }
      else
      {
        GetClientRect(*((HWND *)this + 2), &Rect);
        HIDWORD(a2[1].hdc) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 88LL);
        SHFillRectClr(a2->hdc, &Rect, *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 88LL));
      }
      return 4;
    case 0x10001u:
      if ( (*((_BYTE *)this + 120) & 2) != 0 )
      {
        v22 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
                this,
                LODWORD(a2->dwItemSpec));
        if ( a2->dwItemSpec == -1LL )
        {
          v23 = (void *)*((_QWORD *)this + 13);
          p_rc = &a2->rc;
          if ( v23 )
          {
            DrawThemeBackground(v23, a2->hdc, 2, 0, &a2->rc, 0LL);
          }
          else
          {
            v25 = HIDWORD(*(_QWORD *)&p_rc->left) + 3;
            pColor = *p_rc;
            pColor.top = v25;
            pColor.right -= GetSystemMetrics(45);
            pColor.left += GetSystemMetrics(45);
            if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL) )
            {
              pColor.bottom = pColor.top + 1;
              SysColor = GetSysColor(16);
              SHFillRectClr(a2->hdc, &pColor, SysColor);
            }
            else
            {
              DrawEdge(a2->hdc, &pColor, 6u, 2u);
            }
            CMenuToolbarBase::_PaintButton3D(this, a2->hdc, -1, &a2->rc, v22);
          }
          v5 = 4;
        }
        else
        {
          a2[1].dwDrawStage = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 96LL);
          if ( (v22 & 0x800) != 0 )
            a2[1].dwDrawStage = GetSysColor(16);
          LODWORD(a2[1].dwItemSpec) = LODWORD(a2[1].dwItemSpec)
                                    - *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 16LL)
                                    + 4;
          if ( !*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL)
            || GetSystemMetrics(4096)
            || GetSystemMetrics(8193) )
          {
            v27 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 88LL);
          }
          else
          {
            v27 = -1;
          }
          HIDWORD(a2[1].hdc) = v27;
          if ( *((_QWORD *)this + 13) )
            v28 = (v22 & 8) == 0;
          else
            v28 = (*((_BYTE *)this + 120) & 0x10) == 0;
          if ( !v28 )
            LODWORD(a2[1].dwItemSpec) -= *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 12LL);
          v29 = *((int *)this + 15);
          v30 = (HWND)*((_QWORD *)this + 2);
          lParam[0] = 0;
          SendMessageW(v30, 0x44Bu, v29, (LPARAM)lParam);
          if ( (*((_BYTE *)this + 120) & 1) == 0
            || *((_DWORD *)this + 15) != LODWORD(a2->dwItemSpec)
            || *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL)
            || lParam[0] )
          {
            v31 = *((_QWORD *)this + 13);
            if ( !v31 && (a2->uItemState & 0x49) != 0 )
            {
              if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL) )
              {
                v32 = GetSysColor(29);
                v33 = 29;
              }
              else
              {
                v32 = GetSysColor(13);
                v33 = 13;
              }
              a2[1].rc.top = v32;
              HIDWORD(a2[1].hdc) = GetSysColor(v33);
              a2[1].dwDrawStage = GetSysColor(14);
              v5 = 0x20000;
              v31 = *((_QWORD *)this + 13);
            }
            if ( (*((_BYTE *)this + 120) & 8) != 0 )
            {
              if ( !v31 )
                a2->uItemState |= 4u;
              v28 = (a2->uItemState & 0x40) == 0;
              a2[1].dwDrawStage = HIDWORD(a2[1].hdc);
              if ( !v28 )
                v5 |= 0x100000u;
            }
            if ( (v22 & 0x400) != 0 && (a2->uItemState & 0x49) == 0 )
            {
              v28 = *((_QWORD *)this + 13) == 0LL;
              v34 = *((_QWORD *)this + 5);
              rc = a2->rc;
              v35 = *(_QWORD *)(v34 + 280);
              v36 = *(_DWORD *)(v35 + 92);
              if ( !v28 )
                v36 = 2;
              if ( *(_DWORD *)(v35 + 108) )
                rc.right = rc.left + 5 + GetTBImageListWidth(*((HWND *)this + 2));
              else
                HIDWORD(a2[1].hdc) = -1;
              SHFillRectClr(a2->hdc, &rc, v36);
            }
            if ( (v22 & 0x2000) != 0 && (a2->uItemState & 0x49) == 0 )
            {
              v37 = (void *)*((_QWORD *)this + 13);
              if ( v37 )
              {
                DrawThemeBackground(v37, a2->hdc, 1, 0, &a2->rc, 0LL);
                v5 |= 0x400000u;
              }
              else
              {
                HIDWORD(a2[1].hdc) = -1;
                v38 = GetSysColor(24);
                SHFillRectClr(a2->hdc, &a2->rc, v38);
                a2[1].dwDrawStage = GetSysColor(23);
              }
            }
            if ( !*((_QWORD *)this + 13) )
              v5 |= 0x50000u;
          }
          else
          {
            LOBYTE(v3) = (a2->uItemState & 0xC0) != 0;
            CMenuToolbarBase::_DrawChevron(this, a2->hdc, &a2->rc, v3, a2->uItemState & 1);
            v5 = 4;
          }
        }
      }
      else
      {
        v39 = *((_QWORD *)this + 5);
        if ( (*(_DWORD *)(v39 + 336) & 0x8000) != 0 )
          v40 = *(_DWORD *)(*(_QWORD *)(v39 + 280) + 96LL);
        else
          v40 = GetSysColor(16);
        a2[1].dwDrawStage = v40;
        v41 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
        if ( (*(_DWORD *)(v41 + 104) || *(_DWORD *)(v41 + 108)) && (a2->uItemState & 0x49) != 0 )
        {
          a2[1].rc.top = GetSysColor(13);
          HIDWORD(a2[1].hdc) = GetSysColor(13);
          a2[1].dwDrawStage = GetSysColor(14);
          if ( !*((_QWORD *)this + 13) )
            v5 = 458752;
        }
      }
      v5 |= 0x80010u;
      break;
    default:
      if ( a2->dwDrawStage == 65538 && (*((_BYTE *)this + 120) & 2) != 0 )
      {
        v6 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
               this,
               LODWORD(a2->dwItemSpec));
        v7 = &a2->rc;
        v8 = a2->rc;
        v46 = v6;
        v9 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
        rc = v8;
        v10 = *(_DWORD *)(v9 + 96);
        if ( *(_DWORD *)(v9 + 108)
          && (p_uItemState = &a2->uItemState, (a2->uItemState & 0x41) != 0)
          && !*((_QWORD *)this + 13) )
        {
          v12 = GetSysColor(13);
          SHOutlineRect(a2->hdc, &a2->rc, v12);
        }
        else
        {
          p_uItemState = &a2->uItemState;
          if ( (a2->uItemState & 0x41) != 0 )
            v10 = GetSysColor(14);
        }
        v13 = *((int *)this + 15);
        v14 = (HWND)*((_QWORD *)this + 2);
        lParam[0] = 0;
        SendMessageW(v14, 0x44Bu, v13, (LPARAM)lParam);
        if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL) || lParam[0])
          && (*((_BYTE *)this + 120) & 1) != 0
          && *((_DWORD *)this + 15) == LODWORD(a2->dwItemSpec) )
        {
          CMenuToolbarBase::_DrawChevron(
            this,
            a2->hdc,
            &a2->rc,
            (*(_BYTE *)p_uItemState & 0xC0) != 0,
            *p_uItemState & 1);
        }
        v15 = v46;
        if ( (v46 & 0x20) != 0 )
        {
          hdc = a2->hdc;
          rc.right = rc.left + rc.bottom - rc.top;
          CMenuToolbarBase::_DrawMenuGlyph(
            this,
            hdc,
            *(HFONT *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 48LL),
            &rc,
            97,
            v10,
            0LL);
          v8 = *v7;
          v15 = v46;
          rc = *v7;
        }
        if ( (v15 & 8) != 0 )
        {
          pColor.left = v10;
          if ( *((_QWORD *)this + 13) )
          {
            v17 = *p_uItemState;
            v18 = 4;
            if ( (v17 & 4) == 0 )
            {
              if ( (v17 & 0x48) == 0x48 )
              {
                v18 = 6;
              }
              else if ( (v17 & 0x40) != 0 )
              {
                v18 = 2;
              }
              else
              {
                v18 = 1;
                if ( (v17 & 8) != 0 )
                  v18 = 5;
              }
            }
            GetThemeColor(*((HTHEME *)this + 13), 0, v18, 3803, (COLORREF *)&pColor);
          }
          v19 = (HWND)*((_QWORD *)this + 2);
          v47 = v8;
          GetClientRect(v19, &Rect);
          right = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v8, 8));
          v21 = *((_QWORD *)this + 5);
          if ( Rect.right < right )
            right = Rect.right;
          v47.right = right;
          v47.left = right - *(_DWORD *)(*(_QWORD *)(v21 + 280) + 12LL);
          CMenuToolbarBase::_DrawMenuArrowGlyph(this, a2->hdc, &v47, pColor.left);
          v15 = v46;
        }
        if ( !*((_QWORD *)this + 13) )
          CMenuToolbarBase::_PaintButton3D(this, a2->hdc, a2->dwItemSpec, &rc, v15);
      }
      break;
  }
  return v5;
}
