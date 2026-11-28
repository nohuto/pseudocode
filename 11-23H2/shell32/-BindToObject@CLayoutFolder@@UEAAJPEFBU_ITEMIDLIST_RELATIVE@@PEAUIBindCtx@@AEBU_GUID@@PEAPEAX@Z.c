/*
 * XREFs of ?BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EC830
 * Callers:
 *     ?BindToStorage@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EC940 (-BindToStorage@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803EDFB0 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180090690 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCloneFirst @ 0x1800CC590 (ILCloneFirst.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EEFF8 (-_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLayoutFolder::BindToObject(
        CLayoutFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **ppv)
{
  const struct _ITEMID_CHILD *v9; // rdi
  const struct _ITEMIDLIST_RELATIVE *v10; // rsi
  int v11; // eax
  CLayoutFolder *v12; // rcx
  int Folder; // ebx
  void *v15; // [rsp+30h] [rbp-48h] BYREF

  *ppv = 0LL;
  v9 = (const struct _ITEMID_CHILD *)ILCloneFirst(a2);
  if ( v9 )
  {
    v10 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + a2->mkid.cb);
    v11 = ILIsEmpty(v10);
    v12 = (CLayoutFolder *)((char *)this - 40);
    if ( v11 )
    {
      Folder = CLayoutFolder::_CreateFolder(v12, v9, a4, ppv);
    }
    else
    {
      Folder = CLayoutFolder::_CreateFolder(v12, v9, &GUID_000214e6_0000_0000_c000_000000000046, &v15);
      if ( Folder >= 0 )
      {
        Folder = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))(*(_QWORD *)v15 + 40LL))(
                   v15,
                   v10,
                   a3,
                   a4,
                   ppv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    CoTaskMemFree(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Folder;
}
