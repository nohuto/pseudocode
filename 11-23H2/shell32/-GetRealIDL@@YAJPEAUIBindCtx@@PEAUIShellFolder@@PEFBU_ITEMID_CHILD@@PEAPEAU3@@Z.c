/*
 * XREFs of ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x18002689C
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x180026408 (SimpleToRealIDListWithContext.c)
 *     SHGetRealIDL @ 0x1802A5970 (SHGetRealIDL.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180682410 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1800269CC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180026AE8 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DisplayNameOfW @ 0x180026B20 (DisplayNameOfW.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180090690 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC558 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18029F588 (-_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall GetRealIDL(
        struct IBindCtx *a1,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        struct _ITEMID_CHILD **a4)
{
  struct IBindCtx *v8; // r8
  int v9; // ebx
  int v10; // eax
  unsigned int v12; // [rsp+40h] [rbp-258h] BYREF
  __int64 v13; // [rsp+48h] [rbp-250h] BYREF
  _BYTE v14[528]; // [rsp+50h] [rbp-248h] BYREF

  *a4 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_6589b6d2_5f8d_4b9e_b7e0_23cdd9717d8c,
         &v13) >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, struct IBindCtx *, const struct _ITEMID_CHILD *, struct _ITEMID_CHILD **))(*(_QWORD *)v13 + 24LL))(
           v13,
           a1,
           a3,
           a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    return (unsigned int)v9;
  }
  if ( (unsigned int)ILIsEmpty(a3) )
    return (unsigned int)SHILCloneFirst(a3, a4);
  v12 = 0;
  _GetAttributesFromFolderAndIDList(a2, a3, v8, 0x40000000u, &v12);
  if ( !v12 && !_IsFilePlaceholder(a2, (LPCITEMIDLIST)a3) )
    return (unsigned int)SHILCloneFirst(a3, a4);
  v9 = DisplayNameOfW(a2, a3, 32769LL, v14, 260);
  if ( v9 >= 0 )
  {
    v10 = IShellFolder_ParseDisplayName(a2, 0LL, a1, v14, 0LL, a4, 0LL);
    v9 = v10;
    if ( v10 == -2147467263 || v10 >= 0 && !(unsigned int)ILIsChild(*a4) )
    {
      CoTaskMemFree(*a4);
      return (unsigned int)SHILCloneFirst(a3, a4);
    }
  }
  return (unsigned int)v9;
}
