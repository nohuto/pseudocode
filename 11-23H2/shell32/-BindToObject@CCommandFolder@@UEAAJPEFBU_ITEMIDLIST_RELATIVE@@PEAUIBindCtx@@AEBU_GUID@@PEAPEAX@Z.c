/*
 * XREFs of ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CD860
 * Callers:
 *     ?BindToStorage@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CD9C0 (-BindToStorage@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180090690 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC558 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CF2AC (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CF9D0 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCommandFolder::BindToObject(
        CCommandFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v9; // ebx
  const struct _ITEMIDLIST_RELATIVE *v10; // rbp
  int v11; // eax
  const struct _ITEMID_CHILD *v12; // rdi
  int Folder; // eax
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF

  *a5 = 0LL;
  v9 = SHILCloneFirst(a2, (struct _ITEMID_CHILD **)&pv);
  if ( v9 >= 0 )
  {
    v10 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + a2->mkid.cb);
    v11 = ILIsEmpty(v10);
    v12 = (const struct _ITEMID_CHILD *)pv;
    if ( !v11 )
    {
      v9 = CCommandFolder::_CreateFolder(
             this,
             (const struct _ITEMID_CHILD *)pv,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &pv);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(LPVOID, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)pv + 40LL))(
               pv,
               v10,
               a3,
               a4,
               a5);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      goto LABEL_11;
    }
    if ( IsEqualGUID(a4, &IID_IShellFolder) )
    {
      Folder = CCommandFolder::_CreateFolder(this, v12, a4, a5);
    }
    else
    {
      if ( !IsEqualGUID(a4, &IID_IExplorerCommand) )
      {
        v9 = -2147467262;
        goto LABEL_11;
      }
      Folder = CCommandFolder::_GetCommandFromItemID(this, v12, a4, a5);
    }
    v9 = Folder;
LABEL_11:
    CoTaskMemFree(v12);
  }
  return (unsigned int)v9;
}
