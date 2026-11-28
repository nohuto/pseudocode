/*
 * XREFs of ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x1806734EC
 * Callers:
 *     ?_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180667478 (-_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180671030 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x1806746B0 (-_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 *     ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x180674870 (-_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z @ 0x180674910 (-_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z @ 0x180674A50 (-_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x18067E738 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z @ 0x18067FAD4 (-IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x1806827D0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180682E50 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180684840 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IndexToID@CSFToolbar@@IEAAIH@Z @ 0x180673B50 (-_IndexToID@CSFToolbar@@IEAAIH@Z.c)
 */

__int64 __fastcall CSFToolbar::_GetButtonFromPidl(
        CSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        struct TBBUTTONINFOW *a3,
        int *a4,
        const struct _ITEMID_CHILD **a5)
{
  __int64 v9; // r8
  int v10; // edi
  __int64 v11; // rbp
  const struct _ITEMID_CHILD **v12; // r12
  int v13; // eax
  int v15; // eax
  signed int v16; // eax

  if ( a5 )
    *a5 = 0LL;
  v9 = *((_QWORD *)this + 35);
  if ( !v9 )
    return 2147500037LL;
  v10 = *(_DWORD *)v9 - 1;
  v11 = v10;
  if ( v10 < 0 )
    return 2147500037LL;
  while ( 1 )
  {
    v12 = *(const struct _ITEMID_CHILD ***)(*(_QWORD *)(v9 + 8) + 8 * v11);
    if ( a2 == *v12 )
      break;
    if ( a2 )
    {
      if ( *v12 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _ITEMID_CHILD *))(**((_QWORD **)this + 27) + 56LL))(
                *((_QWORD *)this + 27),
                0LL,
                a2);
        v9 = *((_QWORD *)this + 35);
        if ( !v13 )
          break;
      }
    }
    --v10;
    if ( --v11 < 0 )
      return 2147500037LL;
  }
  if ( a4 )
    *a4 = v10;
  if ( a3 )
  {
    v15 = (*(__int64 (__fastcall **)(CSFToolbar *, _QWORD, __int64))(*(_QWORD *)this + 416LL))(
            this,
            (unsigned int)v10,
            v9);
    v16 = CSFToolbar::_IndexToID(this, v15);
    if ( v16 == -1 || (a3->cbSize = 48, (unsigned int)SendMessageW(*((HWND *)this + 30), 0x43Fu, v16, (LPARAM)a3) == -1) )
    {
      *(_OWORD *)&a3->cbSize = 0LL;
      *(_OWORD *)&a3->fsState = 0LL;
      *(_OWORD *)&a3->pszText = 0LL;
    }
  }
  if ( a5 )
    *a5 = *v12;
  return 0LL;
}
