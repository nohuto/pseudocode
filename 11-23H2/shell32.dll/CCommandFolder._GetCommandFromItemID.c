/*
 * XREFs of ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandFolder::_GetCommandFromItemID(
        CCommandFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int16 *v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdi
  int v11; // ebx
  unsigned int v12; // eax
  struct IExplorerCommand *v14; // [rsp+20h] [rbp-30h] BYREF
  struct _GUID v15; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v16[2]; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = CItemIDFactory<COMMANDITEM,117842473>::_IsValid((unsigned __int16 *)a2);
  v8 = (unsigned __int64)(v7 + 7);
  v9 = -(__int64)v7;
  v10 = v8 & -(__int64)(v9 != 0);
  if ( v10 )
  {
    v15 = *(struct _GUID *)((v8 & -(__int64)(v9 != 0)) + 4);
    v14 = 0LL;
    if ( (int)CCommandFolder::GetCommandsFromSite(this, *((IUnknown **)this + 4)) >= 0 )
    {
      v12 = *(_DWORD *)(v10 + 20);
      if ( v12 < *((_DWORD *)this + 20) )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)&v14, *(struct IUnknown **)(*((_QWORD *)this + 9) + 16LL * v12));
        if ( v14 )
        {
          if ( ((int (__fastcall *)(struct IExplorerCommand *, _QWORD *))v14->lpVtbl->GetCanonicalName)(v14, v16) >= 0
            && IsEqualGUID(&v15, v16) )
          {
            goto LABEL_10;
          }
          ATL::CComPtr<ITipAutoCompleteClient>::Release(&v14);
        }
      }
    }
    v11 = CCommandFolder::_FindByGUID(this, &v15, &v14, 0LL);
    if ( v11 < 0 )
    {
LABEL_11:
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v14);
      return (unsigned int)v11;
    }
LABEL_10:
    v11 = ((__int64 (__fastcall *)(struct IExplorerCommand *, const struct _GUID *, void **))v14->lpVtbl->QueryInterface)(
            v14,
            a3,
            a4);
    goto LABEL_11;
  }
  return (unsigned int)-2147024809;
}
