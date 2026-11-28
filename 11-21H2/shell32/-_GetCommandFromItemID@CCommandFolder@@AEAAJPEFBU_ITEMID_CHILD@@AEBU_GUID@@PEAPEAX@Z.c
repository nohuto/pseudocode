/*
 * XREFs of ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180447C68
 * Callers:
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804458D0 (-BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180446220 (-GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180446670 (-GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18044753C (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z @ 0x180447BC4 (-_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x180447EBC (-_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800DDA9C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x180162B74 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1804460B4 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x180447ABC (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180448024 (-_IsValid@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELAT.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandFolder::_GetCommandFromItemID(
        CCommandFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 IsValid; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdi
  int v11; // ebx
  unsigned int v12; // eax
  __int64 v13; // rax
  struct IExplorerCommand *v15; // [rsp+20h] [rbp-30h] BYREF
  struct _GUID v16; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v17[2]; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 0LL;
  IsValid = CItemIDFactory<COMMANDITEM,117842473>::_IsValid(a2);
  v8 = IsValid + 14;
  v9 = -IsValid;
  v10 = v8 & -(__int64)(v9 != 0);
  if ( v10 )
  {
    v16 = *(struct _GUID *)((v8 & -(__int64)(v9 != 0)) + 4);
    v15 = 0LL;
    if ( (int)CCommandFolder::GetCommandsFromSite(this, *((IUnknown **)this + 4)) >= 0 )
    {
      v12 = *(_DWORD *)(v10 + 20);
      if ( v12 < *((_DWORD *)this + 20) )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)&v15, *(struct IUnknown **)(*((_QWORD *)this + 9) + 16LL * v12));
        if ( v15 )
        {
          if ( ((int (__fastcall *)(struct IExplorerCommand *, _QWORD *))v15->lpVtbl->GetCanonicalName)(v15, v17) >= 0 )
          {
            v13 = *(_QWORD *)&v16.Data1 - v17[0];
            if ( *(_QWORD *)&v16.Data1 == v17[0] )
              v13 = *(_QWORD *)v16.Data4 - v17[1];
            if ( !v13 )
              goto LABEL_12;
          }
          ATL::CComPtr<ITipAutoCompleteClient>::Release(&v15);
        }
      }
    }
    v11 = CCommandFolder::_FindByGUID(this, &v16, &v15, 0LL);
    if ( v11 < 0 )
    {
LABEL_13:
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v15);
      return (unsigned int)v11;
    }
LABEL_12:
    v11 = ((__int64 (__fastcall *)(struct IExplorerCommand *, const struct _GUID *, void **))v15->lpVtbl->QueryInterface)(
            v15,
            a3,
            a4);
    goto LABEL_13;
  }
  return (unsigned int)-2147024809;
}
