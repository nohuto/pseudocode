/*
 * XREFs of ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x180043A5C
 * Callers:
 *     ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z @ 0x180042C40 (-v_Show@CMenuStaticToolbar@@UEAAXHH@Z.c)
 *     ?SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x180043980 (-SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ @ 0x180685A20 (-v_Refresh@CMenuStaticToolbar@@MEAAXXZ.c)
 * Callees:
 *     ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x180043C00 (-_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z.c)
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x180043E6C (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x180043F28 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z @ 0x180043F70 (-v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

void __fastcall CMenuStaticToolbar::_FillToolbar(CMenuStaticToolbar *this)
{
  LRESULT v2; // rax
  WPARAM v3; // rbp
  HMENU v4; // rcx
  signed int v5; // edi
  int MenuItemCount; // esi
  HMENU v7; // rcx
  HWND v8; // rcx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-278h] BYREF
  char v10; // [rsp+70h] [rbp-228h] BYREF

  if ( (*((_BYTE *)this + 344) & 0x10) != 0
    && *((_QWORD *)this + 40)
    && *((_QWORD *)this + 2)
    && (*(_DWORD *)(*((_QWORD *)this + 5) + 336LL) & 0x40000) == 0 )
  {
    CMenuToolbarBase::EmptyToolbar(this);
    v2 = SendMessageW(*((HWND *)this + 2), 0xBu, 0LL, 0LL);
    mii.cbSize = 80;
    v3 = v2;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    v4 = (HMENU)*((_QWORD *)this + 40);
    mii.fMask = 55;
    v5 = 0;
    MenuItemCount = GetMenuItemCount(v4);
    if ( MenuItemCount <= 0 )
    {
      if ( !MenuItemCount )
        *((_DWORD *)this + 30) |= 8u;
    }
    else
    {
      do
      {
        v7 = (HMENU)*((_QWORD *)this + 40);
        mii.dwTypeData = (LPWSTR)&v10;
        mii.cch = 260;
        if ( GetMenuItemInfoW(v7, v5, 1024, &mii) )
        {
          if ( (mii.fType & 0x800) != 0 )
          {
            if ( v5 )
            {
              if ( v5 == MenuItemCount - 1 )
                *((_DWORD *)this + 86) |= 2u;
            }
            else
            {
              *((_DWORD *)this + 86) |= 1u;
            }
          }
          CMenuStaticToolbar::_Insert(this, v5, &mii);
        }
        ++v5;
      }
      while ( v5 < MenuItemCount );
    }
    v8 = (HWND)*((_QWORD *)this + 39);
    if ( v8 )
      SendMessageW(v8, 0xC8u, 0LL, 0LL);
    SendMessageW(*((HWND *)this + 2), 0xBu, v3, 0LL);
    *((_DWORD *)this + 86) &= ~0x10u;
    CMenuStaticToolbar::v_UpdateButtons(this, 1);
    CMenuBand::ResizeMenuBar(*((CMenuBand **)this + 5));
  }
}
