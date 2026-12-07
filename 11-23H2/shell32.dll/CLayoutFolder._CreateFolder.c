/*
 * XREFs of ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CLayoutFolder@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z
 *     ?_IsValid@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?Release@CLayoutFolder@@UEAAKXZ
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     DPA_GetPtr
 */

__int64 __fastcall CLayoutFolder::_CreateFolder(CLayoutFolder *this, ITEMIDLIST *a2, IID *riid, void **ppv)
{
  int v8; // ebx
  CLayoutFolder *v9; // rax
  CLayoutFolder *v10; // rax
  CLayoutFolder *v11; // rdi
  unsigned __int16 *v12; // rax
  _DWORD *v13; // rdx
  IUnknown *v14; // r8
  IUnknown **Ptr; // rax

  v8 = CLayoutFolder::_EnsureChildren((HDPA *)this);
  if ( v8 >= 0 )
  {
    v9 = (CLayoutFolder *)operator new(0xB38uLL);
    if ( !v9 )
    {
      return (unsigned int)-2147024882;
    }
    v10 = CLayoutFolder::CLayoutFolder(v9);
    if ( (v11 = v10) == 0LL )
    {
      return (unsigned int)-2147024882;
    }
    v8 = SHILCombine(*((const ITEMIDLIST **)this + 13), a2, (struct _ITEMIDLIST_ABSOLUTE **)v10 + 13);
    if ( v8 < 0 )
    {
      goto LABEL_13;
    }
    v12 = CItemIDFactory<NSITEM,3203132928>::_IsValid(&a2->mkid.cb);
    v13 = (_DWORD *)((unsigned __int64)(v12 + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)v12 >> 64));
    if ( v13 )
    {
      if ( *v13 == -2 )
      {
        v14 = 0LL;
        goto LABEL_10;
      }
      Ptr = (IUnknown **)DPA_GetPtr(*((HDPA *)this + 12), (unsigned int)*v13);
      if ( Ptr )
      {
        v14 = *Ptr;
LABEL_10:
        v8 = CLayoutFolder::_InitializeFromFolderAndDOM(v11, this, v14);
        if ( v8 >= 0 )
        {
          v8 = QISearch(v11, &stru_1806E0B50, riid, ppv);
        }
        goto LABEL_13;
      }
    }
    v8 = -2147024809;
LABEL_13:
    CLayoutFolder::Release(v11);
  }
  return (unsigned int)v8;
}
