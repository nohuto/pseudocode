/*
 * XREFs of ?RebuildMatchedFilterIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x1805970F4
 * Callers:
 *     ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z @ 0x180596FBC (-ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV-$CDPA@U_ITE.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D05F0 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall RebuildMatchedFilterIDList(
        const ITEMIDLIST *Src,
        HDPA *a2,
        __int64 a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int v8; // ebx
  HRESULT (__stdcall *GetAttributesOf)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *); // rbx
  PVOID Ptr; // rax
  struct _DPA *v11; // rcx
  const ITEMIDLIST *v12; // rax
  IShellFolder *psf; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v16[24]; // [rsp+40h] [rbp-28h] BYREF

  *a4 = 0LL;
  v8 = SHBindToObject(0LL, Src, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&psf);
  if ( v8 >= 0 )
  {
    if ( a3 )
    {
      GetAttributesOf = psf->lpVtbl[1].GetAttributesOf;
      Ptr = DPA_GetPtr(*a2, 0LL);
      v8 = ((__int64 (__fastcall *)(IShellFolder *, PVOID, __int64, LPVOID *))GetAttributesOf)(psf, Ptr, a3, &pv);
      if ( v8 >= 0 )
      {
        v8 = SHILCombine(Src, (const ITEMIDLIST *)pv, a4);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      v11 = *a2;
      if ( *a2 && *(_DWORD *)v11 == 1 )
      {
        v12 = (const ITEMIDLIST *)DPA_GetPtr(v11, 0LL);
        v8 = SHBindToObject(psf, v12, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &pv);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *))(*(_QWORD *)pv + 200LL))(pv, v16);
          if ( v8 >= 0 )
            v8 = ((__int64 (__fastcall *)(IShellFolder *, _BYTE *, struct _ITEMIDLIST_ABSOLUTE **))psf->lpVtbl[1].GetDisplayNameOf)(
                   psf,
                   v16,
                   a4);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
      }
      else
      {
        v8 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)Src, a4);
      }
    }
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)v8;
}
