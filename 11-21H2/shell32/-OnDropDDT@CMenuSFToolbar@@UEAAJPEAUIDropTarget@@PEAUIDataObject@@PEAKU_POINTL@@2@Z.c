/*
 * XREFs of ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805D27D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805C34B0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1805D10E4 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x1805D1940 (-GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x1805D3374 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x1805D3478 (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x1805D46CC (-_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x1805D5A78 (-_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x1805D5CFC (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x1805D5E08 (-_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CMenuSFToolbar::OnDropDDT(
        CMenuSFToolbar *this,
        struct IDropTarget *a2,
        struct IDataObject *a3,
        unsigned int *a4)
{
  int v8; // edx
  unsigned int v9; // ebp
  int IsBelowNSSeparator; // ebx
  HWND v11; // rax
  int v12; // edx
  int v13; // edi
  int v14; // edx
  __int64 v15; // rcx

  KillTimer(*((HWND *)this + 47), 0x8009uLL);
  v8 = *((_DWORD *)this + 63);
  v9 = 1;
  if ( v8 >= 0 && (*((_DWORD *)this + 102) & 0x200) != 0 )
  {
    IsBelowNSSeparator = CMenuSFToolbar::_IsBelowNSSeparator((CMenuSFToolbar *)((char *)this - 16), v8);
    if ( IsBelowNSSeparator != (unsigned int)CMenuSFToolbar::_IsBelowNSSeparator(
                                               (CMenuSFToolbar *)((char *)this - 16),
                                               *((_DWORD *)this + 61)) )
      *((_DWORD *)this + 63) = -2;
  }
  *((_DWORD *)this + 120) |= 0x4000u;
  *((_DWORD *)this + 111) = -1;
  LockSetForegroundWindow(1u);
  if ( (*(_BYTE *)(*((_QWORD *)this + 50) + 304LL) & 2) == 0 )
  {
    v11 = *((int *)this + 63) >= 0 ? 0LL : CMenuSFToolbar::GetHWNDForUIObject((CMenuSFToolbar *)((char *)this - 16));
    if ( (unsigned int)CMenuSFToolbar::CallCB(
                         (CMenuSFToolbar *)((char *)this - 16),
                         0LL,
                         0x30u,
                         (__int64)a3,
                         (__int64)v11) == 1 )
    {
      v12 = *((_DWORD *)this + 63);
      v13 = *((_DWORD *)this + 61);
      if ( v12 >= 0 && (unsigned int)CMenuSFToolbar::_IsBelowNSSeparator((CMenuSFToolbar *)((char *)this - 16), v12) )
        --*((_DWORD *)this + 63);
      v14 = *((_DWORD *)this + 61);
      if ( v14 != -1 && (unsigned int)CMenuSFToolbar::_IsBelowNSSeparator((CMenuSFToolbar *)((char *)this - 16), v14) )
        --*((_DWORD *)this + 61);
      CMenuSFToolbar::_RemoveNSSeparator((CMenuSFToolbar *)((char *)this - 16));
      CMenuSFToolbar::_RemoveChevron((CMenuSFToolbar *)((char *)this - 16));
      v9 = CSFToolbar::OnDropDDT(this, a2, a3, a4);
      if ( (*((_DWORD *)this + 102) & 0x200000) != 0 && (*((_DWORD *)this + 88) & 0x200) != 0 )
        *((_DWORD *)this + 141) = SHGlobalCounterIncrement(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE);
      CMenuSFToolbar::_AddChevron((CMenuSFToolbar *)((char *)this - 16));
      CMenuSFToolbar::_AddNSSeparator((CMenuSFToolbar *)((char *)this - 16));
      *((_DWORD *)this + 61) = v13;
    }
  }
  LockSetForegroundWindow(2u);
  if ( (*((_DWORD *)this + 102) & 0x1000) != 0 )
  {
    CMenuSFToolbar::_RefreshToolbar((CMenuSFToolbar *)((char *)this - 16));
    v15 = *((_QWORD *)this + 67);
    if ( v15 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v15 + 72LL))(v15, 0LL, 1LL);
  }
  return v9;
}
