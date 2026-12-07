/*
 * XREFs of ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z
 * Callers:
 *     ?_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z
 *     ?_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 *     ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 *     ?_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z
 *     ?_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     ?IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 * Callees:
 *     ?_IndexToID@CSFToolbar@@IEAAIH@Z
 *     _guard_xfg_dispatch_icall_nop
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
  int v16; // eax

  if ( a5 )
  {
    *a5 = 0LL;
  }
  v9 = *((_QWORD *)this + 35);
  if ( !v9 )
  {
    return 2147500037LL;
  }
  v10 = *(_DWORD *)v9 - 1;
  v11 = v10;
  if ( v10 < 0 )
  {
    return 2147500037LL;
  }
  while ( 1 )
  {
    v12 = *(const struct _ITEMID_CHILD ***)(*(_QWORD *)(v9 + 8) + 8 * v11);
    if ( a2 == *v12 )
    {
      break;
    }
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
        {
          break;
        }
      }
    }
    --v10;
    if ( --v11 < 0 )
    {
      return 2147500037LL;
    }
  }
  if ( a4 )
  {
    *a4 = v10;
  }
  if ( a3 )
  {
    v15 = (*(__int64 (__fastcall **)(CSFToolbar *, _QWORD, __int64))(*(_QWORD *)this + 416LL))(
            this,
            (unsigned int)v10,
            v9);
    v16 = CSFToolbar::_IndexToID((HWND *)this, v15);
    if ( v16 == -1 || (a3->cbSize = 48, (unsigned int)SendMessageW(*((HWND *)this + 30), 0x43Fu, v16, (LPARAM)a3) == -1) )
    {
      *(_OWORD *)&a3->cbSize = 0LL;
      *(_OWORD *)&a3->fsState = 0LL;
      *(_OWORD *)&a3->pszText = 0LL;
    }
  }
  if ( a5 )
  {
    *a5 = *v12;
  }
  return 0LL;
}
