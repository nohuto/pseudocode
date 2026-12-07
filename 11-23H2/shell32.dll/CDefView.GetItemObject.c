/*
 * XREFs of ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z
 *     ?DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 * Callees:
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z
 *     ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CDefView::GetItemObject(void **this, char a2, struct _GUID *a3, void **a4)
{
  IUnknown *v6; // rdi
  int IPersistHistoryObject; // esi
  struct IUnknownVtbl *lpVtbl; // rcx
  const struct _GUID *v11; // r8
  void **v12; // r9
  int v13; // r10d
  struct IDispatch *ppv; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v6 = (IUnknown *)this;
  IPersistHistoryObject = -2147467262;
  if ( (a2 & 0xF) != 0 )
  {
    if ( (a2 & 0xF) == 1 )
    {
      if ( IsEqualGUID(a3, &IID_IContextMenu)
        || IsEqualGUID(a3, &IID_IContextMenu2)
        || IsEqualGUID(a3, &IID_IContextMenu3) )
      {
        return (unsigned int)CDefView::_CreateSelectionContextMenu((void **)&v6->lpVtbl, v13 & 0x80000000, v11, v12);
      }
      a2 = v13;
      this = (void **)&v6->lpVtbl;
    }
    else if ( (a2 & 0xF) != 2 )
    {
      return (unsigned int)IPersistHistoryObject;
    }
    return (unsigned int)CDefView::_GetItems(this, a2, (const struct _GUID *)1, a3, a4);
  }
  if ( IsEqualGUID(a3, &IID_IContextMenu) || IsEqualGUID(a3, &IID_IContextMenu2) || IsEqualGUID(a3, &IID_IContextMenu3) )
  {
    return (unsigned int)CDefView::_CBackgrndMenu_CreateInstance((CDefView *)v6, a3, (struct _GUID *)a4);
  }
  if ( !IsEqualGUID(a3, &IID_IDispatch) && !IsEqualGUID(a3, qword_18072D730) )
  {
    if ( IsEqualGUID(a3, &IID_IPersistHistory) || IsEqualGUID(a3, &IID_IPersistHistory2) )
    {
      IPersistHistoryObject = CDefView::_GetIPersistHistoryObject((CDefView *)v6, (struct IPersistHistory **)&ppv);
      if ( IPersistHistoryObject >= 0 )
      {
        IPersistHistoryObject = ((__int64 (__fastcall *)(struct IDispatch *, struct _GUID *, void **))ppv->lpVtbl->QueryInterface)(
                                  ppv,
                                  a3,
                                  a4);
        if ( IPersistHistoryObject >= 0 )
        {
          IUnknown_SetSite((IUnknown *)*a4, v6);
        }
        ((void (__fastcall *)(struct IDispatch *))ppv->lpVtbl->Release)(ppv);
      }
    }
    return (unsigned int)IPersistHistoryObject;
  }
  if ( !v6[130].lpVtbl
    && SHCoCreateInstance(0LL, &CLSID_ShellFolderView, 0LL, &GUID_00020400_0000_0000_c000_000000000046, (void **)&ppv) >= 0 )
  {
    CDefView::SetAutomationObject((CDefView *)&v6[3], (IUnknown *)ppv);
    ((void (__fastcall *)(struct IDispatch *))ppv->lpVtbl->Release)(ppv);
  }
  lpVtbl = v6[130].lpVtbl;
  if ( lpVtbl )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(struct IUnknownVtbl *, struct _GUID *, void **))lpVtbl->QueryInterface)(
                           lpVtbl,
                           a3,
                           a4);
  }
  return (unsigned int)IPersistHistoryObject;
}
