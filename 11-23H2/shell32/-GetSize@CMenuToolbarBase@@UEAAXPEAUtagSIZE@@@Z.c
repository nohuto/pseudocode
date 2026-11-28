/*
 * XREFs of ?GetSize@CMenuToolbarBase@@UEAAXPEAUtagSIZE@@@Z @ 0x180679E70
 * Callers:
 *     ?GetSize@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@@Z @ 0x18067E890 (-GetSize@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetSize@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@@Z @ 0x1806845B0 (-GetSize@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetSize@CToolbarMenu@@MEAAXPEAUtagSIZE@@@Z @ 0x180685E10 (-GetSize@CToolbarMenu@@MEAAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?TB_GetButtonSizeWithoutThemeBorder@@YA_JPEAUHWND__@@PEAX@Z @ 0x1806759E0 (-TB_GetButtonSizeWithoutThemeBorder@@YA_JPEAUHWND__@@PEAX@Z.c)
 */

void __fastcall CMenuToolbarBase::GetSize(CMenuToolbarBase *this, struct tagSIZE *a2)
{
  HWND v4; // rcx
  int ButtonSizeWithoutThemeBorder; // eax
  LONG cx; // r8d
  LONG v7; // r9d
  LONG v8; // ecx
  LONG cy; // eax
  int v10; // eax
  WPARAM v11; // r8

  v4 = (HWND)*((_QWORD *)this + 2);
  if ( v4 )
  {
    ButtonSizeWithoutThemeBorder = TB_GetButtonSizeWithoutThemeBorder(v4, *((void **)this + 13));
    cx = a2->cx;
    v7 = (unsigned __int16)ButtonSizeWithoutThemeBorder;
    v8 = HIWORD(ButtonSizeWithoutThemeBorder);
    cy = a2->cy;
    if ( cy <= v8 )
      LOWORD(cy) = v8;
    if ( cx <= v7 )
      LOWORD(cx) = v7;
    v10 = ((unsigned __int16)cy << 16) | (unsigned __int16)cx;
    if ( (*((_BYTE *)this + 120) & 2) != 0 )
    {
      v11 = 1LL;
      a2->cx = (unsigned __int16)v10;
    }
    else
    {
      v11 = 0LL;
      a2->cy = HIWORD(v10);
    }
    SendMessageW(*((HWND *)this + 2), 0x463u, v11, (LPARAM)a2);
  }
}
