/*
 * XREFs of ?QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18056C230
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CBaseShellFolderViewCB@@UEAAKXZ @ 0x1801B3B50 (-Release@CBaseShellFolderViewCB@@UEAAKXZ.c)
 *     ??0CSharePointViewFVCB@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18056B5F0 (--0CSharePointViewFVCB@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CSharePointView::QueryService(
        CSharePointView *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  CSharePointViewFVCB *v8; // rax
  struct _ITEMIDLIST_ABSOLUTE *v9; // rdx
  CSharePointViewFVCB *v10; // rax
  CBaseShellFolderViewCB *v11; // rdi
  HRESULT Service; // ebx
  const IID *v13; // r8
  void **v14; // r9
  IUnknown *v15; // rcx

  *a4 = 0LL;
  if ( !IsEqualGUID(a2, &IID_IShellFolderViewCB) )
  {
    if ( IsEqualGUID(a2, &IID_IFolderView) || IsEqualGUID(a2, &IID_IExplorerPaneVisibility) )
    {
      return (unsigned int)QISearch((char *)this - 32, &stru_1806E2670, v13, v14);
    }
    else
    {
      v15 = (IUnknown *)*((_QWORD *)this + 233);
      if ( v15 )
      {
        Service = IUnknown_QueryService(v15, a2, v13, v14);
        if ( Service >= 0 )
          return (unsigned int)Service;
      }
      return (unsigned int)IUnknown_QueryService(*((IUnknown **)this + 6), a2, a3, a4);
    }
  }
  v8 = (CSharePointViewFVCB *)operator new(0x60uLL);
  if ( v8 && (v10 = CSharePointViewFVCB::CSharePointViewFVCB(v8, v9), (v11 = v10) != 0LL) )
  {
    Service = QISearch(v10, &`CBaseShellFolderViewCB::QueryInterface'::`2'::qit, a3, a4);
    CBaseShellFolderViewCB::Release(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Service;
}
