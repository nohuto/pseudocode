/*
 * XREFs of ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z
 * Callers:
 *     SimpleToRealIDListWithContext
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     QueryInterfaceVariant
 */

__int64 __fastcall GetParsingBindCtx(IShellFolder *a1, const ITEMIDLIST *a2, __int64 a3, struct IBindCtx **a4)
{
  struct IShellFolder2Vtbl *lpVtbl; // rax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r9
  const struct _GUID *v12; // rcx
  int v13; // ebx
  __int64 v15; // [rsp+20h] [rbp-E0h]
  struct IBindCtx *v16; // [rsp+30h] [rbp-D0h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+50h] [rbp-B0h] BYREF

  v16 = 0LL;
  lpVtbl = (struct IShellFolder2Vtbl *)a1->lpVtbl;
  memset(&varIn, 0, sizeof(varIn));
  if ( ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, const PROPERTYKEY *, VARIANT *))lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_ParsingBindContext,
         &varIn) >= 0 )
  {
    v9 = QueryInterfaceVariant((__int64)&varIn, v8, &v16);
    goto LABEL_6;
  }
  if ( ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, const PROPERTYKEY *, VARIANT *))a1->lpVtbl[1].EnumObjects)(
         a1,
         a2,
         &PKEY_FindData,
         &varIn) >= 0 )
  {
    v13 = VariantToBuffer(&varIn, &pv, 0x250u);
    if ( v13 < 0 )
    {
LABEL_7:
      VariantClear(&varIn);
      goto LABEL_9;
    }
    v9 = _CreateFileSysBindCtx(v12, &pv, &v16);
LABEL_6:
    v13 = v9;
    goto LABEL_7;
  }
  v13 = SHCreateOriginalItemBindCtx(v10, a1, a2, v11, v15, &v16);
LABEL_9:
  if ( v13 >= 0 )
  {
    v13 = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, struct IBindCtx **))v16->lpVtbl->QueryInterface)(
            v16,
            &GUID_0000000e_0000_0000_c000_000000000046,
            a4);
    ((void (__fastcall *)(struct IBindCtx *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)v13;
}
