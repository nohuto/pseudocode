/*
 * XREFs of ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x180681C50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x180673C70 (-_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x1806749DC (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x18067DCF8 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18067EF94 (-IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ @ 0x18068127C (-_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ.c)
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x180681304 (-_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x18068138C (-_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x180681700 (-_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x180682B20 (-_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 */

void __fastcall CMenuSFToolbar::_OnFSNotifyAdd(
        CMenuSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        unsigned int NSSeparatorPlacement)
{
  int v8; // eax
  __int64 v9[2]; // [rsp+30h] [rbp-48h] BYREF

  if ( (*((_DWORD *)this + 106) & 0x800) == 0
    || (*(_OWORD *)v9 = 0LL,
        LODWORD(v9[0]) = 2,
        CMenuSFToolbar::CallCB(this, a2, 6u, 0LL, (__int64)v9),
        SLOBYTE(v9[1]) >= 0) )
  {
    if ( (a3 & 1) == 0 )
    {
      LOBYTE(v8) = CMenuSFToolbar::_IsBelowNSSeparator((HWND *)this, NSSeparatorPlacement);
      if ( v8 )
        --NSSeparatorPlacement;
      CMenuSFToolbar::_NotifyBulkOperation(this, 1);
    }
    if ( (*((_DWORD *)this + 106) & 0x200) != 0
      && (a3 & 2) != 0
      && (unsigned int)CMenuSFToolbar::_IsAboveNSSeparator(this, a2) )
    {
      a3 &= ~2u;
      if ( (*((_DWORD *)this + 106) & 0x400) != 0 )
        NSSeparatorPlacement = 0;
      else
        NSSeparatorPlacement = CMenuSFToolbar::_GetNSSeparatorPlacement(this);
    }
    CSFToolbar::_OnFSNotifyAdd((struct _DPA **)this, a2, a3, NSSeparatorPlacement);
    IUnknown_RefreshParent(
      *(struct IUnknown **)(*((_QWORD *)this + 52) + 8LL),
      *((const ITEMIDLIST **)this + 26),
      0x20u);
    if ( (a3 & 1) == 0 )
    {
      CMenuSFToolbar::_NotifyBulkOperation(this, 0);
      CSFToolbar::_RememberOrder((struct _DPA **)this);
      CMenuSFToolbar::_SaveOrderStream(this);
    }
  }
}
