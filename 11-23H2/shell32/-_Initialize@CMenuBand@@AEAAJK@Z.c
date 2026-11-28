/*
 * XREFs of ?_Initialize@CMenuBand@@AEAAJK@Z @ 0x180044798
 * Callers:
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x1800420C0 (-Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CMenuBand::_Initialize(CMenuBand *this, unsigned int a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // eax
  _QWORD *v6; // rax
  _DWORD *v7; // rax

  if ( (a2 & 0x100) == 0 || (a2 & 0x104) == 0x104 )
  {
    *((_DWORD *)this + 76) = a2;
    v4 = 0;
    v5 = *((_DWORD *)this + 84) & 0xF7FEFFFE;
    *((_DWORD *)this + 84) = v5 | (a2 >> 2) & 1 | ((a2 & 0x200) << 18) | ~(a2 >> 13) & 0x10000;
    if ( v5 & 1 | ((a2 & 4) != 0) )
    {
      if ( !g_nMBPopupOpen )
      {
        g_nMBPopupOpen = RegisterWindowMessageW(L"CMBPopupOpen");
        g_nMBFullCancel = RegisterWindowMessageW(L"CMBFullCancel");
        g_nMBDragCancel = RegisterWindowMessageW(L"CMBDragCancel");
        g_nMBAutomation = RegisterWindowMessageW(L"CMBAutomation");
        g_nMBExecute = RegisterWindowMessageW(L"CMBExecute");
        g_nMBOpenChevronMenu = RegisterWindowMessageW(L"CMBOpenChevronMenu");
        g_nMBActivate = RegisterWindowMessageW(L"CMBActivate");
        g_hCursorArrow = LoadCursorW(0LL, (LPCWSTR)((a2 & 0x40000) != 0 ? 32649LL : 32512LL));
      }
      if ( !*((_QWORD *)this + 34) )
      {
        v6 = operator new(0x50uLL);
        if ( v6 )
        {
          v6[2] = 0LL;
          *v6 = &CMenuBandState::`vftable';
          v6[3] = 0LL;
          *((_DWORD *)v6 + 3) = 0;
        }
        else
        {
          v6 = 0LL;
        }
        *((_QWORD *)this + 34) = v6;
      }
      v7 = (_DWORD *)*((_QWORD *)this + 35);
      if ( !v7 )
      {
        v7 = operator new(0x78uLL);
        if ( v7 )
        {
          v7[29] = 1;
          *(_QWORD *)v7 = &CMenuBandMetrics::`vftable';
        }
        else
        {
          v7 = 0LL;
        }
        *((_QWORD *)this + 35) = v7;
      }
      if ( !*((_QWORD *)this + 34) || !v7 )
        return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}
