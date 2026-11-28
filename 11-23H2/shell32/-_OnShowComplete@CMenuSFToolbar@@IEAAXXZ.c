/*
 * XREFs of ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x180682128
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180680730 (-_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x180044258 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?_UpdateButtons@CSFToolbar@@IEAAXXZ @ 0x180674C5C (-_UpdateButtons@CSFToolbar@@IEAAXXZ.c)
 *     ?_FlashChevron@CMenuToolbarBase@@MEAAXXZ @ 0x18067B3C0 (-_FlashChevron@CMenuToolbarBase@@MEAAXXZ.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x18067DCF8 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x18067E2C0 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18067EF94 (-IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z @ 0x1806808B4 (-_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z.c)
 *     ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ @ 0x180682650 (-_RefreshInfo@CMenuSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::_OnShowComplete(CMenuSFToolbar *this)
{
  int *v1; // rsi
  int v2; // r15d
  int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // ebp
  HWND *v8; // r14
  int v9; // eax

  v1 = (int *)((char *)this + 496);
  v2 = *((_DWORD *)this + 144);
  if ( (*((_BYTE *)this + 368) & 2) != 0 )
  {
    CMenuBand::SetTracked(*((CMenuBand **)this + 52), 0LL);
    SendMessageW(*((HWND *)this + 30), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
    v4 = *v1;
    if ( (*v1 & 8) != 0 && (*((_BYTE *)this + 424) & 4) != 0 )
    {
      v4 |= 0x10000u;
      *v1 = v4;
    }
    else if ( (*((_BYTE *)this + 368) & 4) == 0 && (*v1 & 0x8000) != 0 )
    {
      CMenuSFToolbar::_RefreshInfo(this);
      v4 = *v1;
    }
    v5 = *((_QWORD *)this + 52);
    v6 = *(_QWORD *)(v5 + 272);
    if ( v6 )
      v7 = *(_DWORD *)(v6 + 72) & 1;
    else
      v7 = 0;
    if ( ((*(_DWORD *)(v5 + 336) >> 21) & 1) != v7 || (*((_BYTE *)this + 368) & 4) != 0 || (v4 & 0x8000) != 0 )
    {
      v8 = (HWND *)((char *)this + 376);
      v2 = 1;
      CMenuSFToolbar::Expand((HWND *)this + 47, v7);
    }
    else
    {
      v8 = (HWND *)((char *)this + 376);
    }
    if ( (*v1 & 0x2000) != 0 )
    {
      CMenuSFToolbar::CallCB(this, 0LL, 0x18u, 0LL, (__int64)this + 532);
      if ( *((_DWORD *)this + 110) < *((_DWORD *)this + 133) )
      {
        CMenuSFToolbar::_FindMinPromotedItems((HWND *)this, 0);
        CMenuSFToolbar::Expand(v8, v7);
      }
    }
    IUnknown_QueryServiceExec(
      *(_QWORD *)(*((_QWORD *)this + 52) + 8LL),
      &SID_SMenuPopup,
      &CGID_MENUDESKBAR,
      3LL,
      (*(_DWORD *)(*((_QWORD *)this + 52) + 336LL) >> 21) & 1,
      0LL,
      0LL);
    if ( (*((_BYTE *)this + 368) & 4) != 0 )
      IUnknown_RefreshParent(
        *(struct IUnknown **)(*((_QWORD *)this + 52) + 8LL),
        *((const ITEMIDLIST **)this + 26),
        *((_DWORD *)this + 110) != 0 ? 48 : 80);
    if ( !*((_DWORD *)this + 110) && (*(_DWORD *)(*((_QWORD *)this + 52) + 336LL) & 0x200000) == 0 )
      CMenuSFToolbar::Expand(v8, 1);
    if ( v2 )
      CSFToolbar::_UpdateButtons((HWND *)this);
    if ( (*(_BYTE *)v1 & 1) != 0 && !(unsigned int)CMenuSFToolbar::CallCB(this, 0LL, 0x2Au, 0LL, 0LL) )
      CMenuToolbarBase::_FlashChevron((CMenuToolbarBase *)v8);
    *v1 &= 0xFFFF5FFF;
  }
  *v1 &= ~0x1000u;
  v9 = *((_DWORD *)this + 92);
  *((_DWORD *)this + 65) = -1;
  *((_DWORD *)this + 66) = 0;
  *v1 |= (v9 & 2) << 11;
  *((_DWORD *)this + 115) = -1;
}
