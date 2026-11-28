/*
 * XREFs of ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18002C170
 * Callers:
 *     ?DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18036A274 (-DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x18056977C (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800A0C34 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z @ 0x1800AF1C4 (-_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z.c)
 *     ?SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z @ 0x1800E0E50 (-SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056913C (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180569330 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::GetItemObject(CDefView *this, char a2, const struct _GUID *a3, void **a4)
{
  CDefView *v6; // rdi
  int IPersistHistoryObject; // esi
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // rcx
  const struct _GUID *v11; // r8
  void **v12; // r9
  int v13; // r10d
  struct IDispatch *ppv; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v6 = this;
  IPersistHistoryObject = -2147467262;
  if ( (a2 & 0xF) != 0 )
  {
    if ( (a2 & 0xF) == 1 )
    {
      if ( IsEqualGUID(a3, &IID_IContextMenu)
        || IsEqualGUID(a3, &IID_IContextMenu2)
        || IsEqualGUID(a3, &IID_IContextMenu3) )
      {
        return (unsigned int)CDefView::_CreateSelectionContextMenu(v6, v13 & 0x80000000, v11, v12);
      }
      a2 = v13;
      this = v6;
    }
    else if ( (a2 & 0xF) != 2 )
    {
      return (unsigned int)IPersistHistoryObject;
    }
    return (unsigned int)CDefView::_GetItems(this, a2, 1, a3, a4);
  }
  if ( IsEqualGUID(a3, &IID_IContextMenu) || IsEqualGUID(a3, &IID_IContextMenu2) || IsEqualGUID(a3, &IID_IContextMenu3) )
    return (unsigned int)CDefView::_CBackgrndMenu_CreateInstance(v6, a3, a4);
  if ( !IsEqualGUID(a3, &IID_IDispatch) && !IsEqualGUID(a3, &rguid2) )
  {
    if ( IsEqualGUID(a3, &IID_IPersistHistory) || IsEqualGUID(a3, &IID_IPersistHistory2) )
    {
      IPersistHistoryObject = CDefView::_GetIPersistHistoryObject(v6, (struct IPersistHistory **)&ppv);
      if ( IPersistHistoryObject >= 0 )
      {
        IPersistHistoryObject = ((__int64 (__fastcall *)(struct IDispatch *, const struct _GUID *, void **))ppv->lpVtbl->QueryInterface)(
                                  ppv,
                                  a3,
                                  a4);
        if ( IPersistHistoryObject >= 0 )
          IUnknown_SetSite((IUnknown *)*a4, (IUnknown *)v6);
        ((void (__fastcall *)(struct IDispatch *))ppv->lpVtbl->Release)(ppv);
      }
    }
    return (unsigned int)IPersistHistoryObject;
  }
  if ( !*((_QWORD *)v6 + 130)
    && SHCoCreateInstance(0LL, &CLSID_ShellFolderView, 0LL, &GUID_00020400_0000_0000_c000_000000000046, (void **)&ppv) >= 0 )
  {
    CDefView::SetAutomationObject((CDefView *)((char *)v6 + 24), ppv);
    ((void (__fastcall *)(struct IDispatch *))ppv->lpVtbl->Release)(ppv);
  }
  v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)v6 + 130);
  if ( v8 )
    return (unsigned int)(**v8)(v8, a3, a4);
  return (unsigned int)IPersistHistoryObject;
}
