/*
 * XREFs of ?QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804D3E20
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CBaseShellFolderViewCB@@UEAAKXZ @ 0x1800E4D40 (-Release@CBaseShellFolderViewCB@@UEAAKXZ.c)
 *     ??0CSharePointViewFVCB@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804D31E0 (--0CSharePointViewFVCB@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CSharePointView::QueryService(
        CSharePointView *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  CSharePointViewFVCB *v9; // rax
  struct _ITEMIDLIST_ABSOLUTE *v10; // rdx
  CSharePointViewFVCB *v11; // rax
  CBaseShellFolderViewCB *v12; // rdi
  HRESULT Service; // ebx
  __int64 v14; // rax
  __int64 v15; // rax
  IUnknown *v16; // rcx

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellFolderViewCB.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellFolderViewCB.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellFolderViewCB.Data4;
  if ( v6 )
  {
    v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
      v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
    if ( !v14 )
      return (unsigned int)QISearch((char *)this - 32, &stru_1806300B0, a3, a4);
    v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExplorerPaneVisibility.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExplorerPaneVisibility.Data1 )
      v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExplorerPaneVisibility.Data4;
    if ( v15 )
    {
      v16 = (IUnknown *)*((_QWORD *)this + 233);
      if ( v16 )
      {
        Service = IUnknown_QueryService(v16, a2, a3, a4);
        if ( Service >= 0 )
          return (unsigned int)Service;
      }
      return (unsigned int)IUnknown_QueryService(*((IUnknown **)this + 6), a2, a3, a4);
    }
    else
    {
      return (unsigned int)QISearch((char *)this - 32, &stru_1806300B0, a3, a4);
    }
  }
  v9 = (CSharePointViewFVCB *)operator new(0x58uLL);
  if ( v9 && (v11 = CSharePointViewFVCB::CSharePointViewFVCB(v9, v10), (v12 = v11) != 0LL) )
  {
    Service = QISearch(v11, &`CBaseShellFolderViewCB::QueryInterface'::`2'::qit, a3, a4);
    CBaseShellFolderViewCB::Release(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Service;
}
