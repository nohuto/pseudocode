/*
 * XREFs of ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EF818
 * Callers:
 *     ?BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803ED050 (-BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180022C84 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1801B6F60 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     ??0CLayoutFolder@@QEAA@XZ @ 0x1803ECAF4 (--0CLayoutFolder@@QEAA@XZ.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x1803EF9B8 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z @ 0x1803F0BF4 (-_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803F0D08 (-_IsValid@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@.c)
 */

__int64 __fastcall CLayoutFolder::_CreateFolder(CLayoutFolder *this, const ITEMIDLIST *a2, IID *riid, void **ppv)
{
  int v8; // ebx
  CLayoutFolder *v9; // rax
  CLayoutFolder *v10; // rax
  CLayoutFolder *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 IsValid; // rax
  _DWORD *v15; // rdx
  struct IXMLDOMElement *v16; // r8
  struct IXMLDOMElement **Ptr; // rax

  v8 = CLayoutFolder::_EnsureChildren(this);
  if ( v8 >= 0 )
  {
    v9 = (CLayoutFolder *)operator new(0xB38uLL);
    if ( !v9 )
      return (unsigned int)-2147024882;
    v10 = CLayoutFolder::CLayoutFolder(v9);
    if ( (v11 = v10) == 0LL )
      return (unsigned int)-2147024882;
    v8 = SHILCombine(*((const ITEMIDLIST **)this + 13), a2, (struct _ITEMIDLIST_ABSOLUTE **)v10 + 13);
    if ( v8 < 0 )
      goto LABEL_13;
    IsValid = CItemIDFactory<NSITEM,3203132928>::_IsValid(a2, v12, v13);
    v15 = (_DWORD *)((IsValid + 14) & ((unsigned __int128)-(__int128)(unsigned __int64)IsValid >> 64));
    if ( v15 )
    {
      if ( *v15 == -2 )
      {
        v16 = 0LL;
        goto LABEL_10;
      }
      Ptr = (struct IXMLDOMElement **)DPA_GetPtr(*((HDPA *)this + 12), (unsigned int)*v15);
      if ( Ptr )
      {
        v16 = *Ptr;
LABEL_10:
        v8 = CLayoutFolder::_InitializeFromFolderAndDOM(v11, this, v16);
        if ( v8 >= 0 )
          v8 = QISearch(v11, &stru_1806E0A90, riid, ppv);
        goto LABEL_13;
      }
    }
    v8 = -2147024809;
LABEL_13:
    CLayoutFolder::Release(v11);
  }
  return (unsigned int)v8;
}
