/*
 * XREFs of ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D0060
 * Callers:
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CDEF0 (-BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1804CE6F0 (-GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804CEB40 (-GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CF93C (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z @ 0x1804CFFBC (-_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x1804D02AC (-_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005DFA4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18019F704 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1801CABAC (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801CAE34 (-_IsValid@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELAT.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x1804CFEBC (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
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
  GUID rguid1; // [rsp+28h] [rbp-28h] BYREF
  GUID rguid2; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = CItemIDFactory<COMMANDITEM,117842473>::_IsValid((unsigned __int16 *)a2);
  v8 = (unsigned __int64)(v7 + 7);
  v9 = -(__int64)v7;
  v10 = v8 & -(__int64)(v9 != 0);
  if ( v10 )
  {
    rguid1 = *(GUID *)((v8 & -(__int64)(v9 != 0)) + 4);
    v14 = 0LL;
    if ( (int)CCommandFolder::GetCommandsFromSite(this, *((IUnknown **)this + 4)) >= 0 )
    {
      v12 = *(_DWORD *)(v10 + 20);
      if ( v12 < *((_DWORD *)this + 20) )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)&v14, *(struct IUnknown **)(*((_QWORD *)this + 9) + 16LL * v12));
        if ( v14 )
        {
          if ( ((int (__fastcall *)(struct IExplorerCommand *, GUID *))v14->lpVtbl->GetCanonicalName)(v14, &rguid2) >= 0
            && IsEqualGUID(&rguid1, &rguid2) )
          {
            goto LABEL_10;
          }
          ATL::CComPtr<ITipAutoCompleteClient>::Release(&v14);
        }
      }
    }
    v11 = CCommandFolder::_FindByGUID(this, &rguid1, &v14, 0LL);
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
