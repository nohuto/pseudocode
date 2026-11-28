/*
 * XREFs of SHSetPropertyFilter @ 0x1806489FC
 * Callers:
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x180381060 (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042B510 (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D0330 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x18037E944 (-_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFil.c)
 *     ModifyOrRemoveFilterByIndex @ 0x180648584 (ModifyOrRemoveFilterByIndex.c)
 *     SHCreateFilteredIDList @ 0x1806488B0 (SHCreateFilteredIDList.c)
 */

__int64 __fastcall SHSetPropertyFilter(
        struct _ITEMIDLIST_RELATIVE *Src,
        const struct _tagpropertykey *a2,
        __int64 a3,
        LPCITEMIDLIST *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  IShellFolder *psf; // [rsp+68h] [rbp+20h] BYREF

  v12 = a3;
  *a4 = 0LL;
  if ( (int)_GetPropertyFilterFromIDList(Src, a2, (unsigned int *)&psf, 0LL) >= 0 )
    return (unsigned int)ModifyOrRemoveFilterByIndex(Src, (unsigned int)psf, a3, a4);
  if ( !a3 )
    return (unsigned int)SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)a4);
  v8 = SHBindToObject(0LL, (LPCITEMIDLIST)Src, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (**(__int64 (__fastcall ***)(void *, GUID *, IShellFolder **))ppv)(
           ppv,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &psf);
    if ( v8 >= 0 )
    {
      v8 = SHCreateFilteredIDList(psf, v9, (__int64)&v12, 1, (struct _ITEMIDLIST_ABSOLUTE **)a4);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
