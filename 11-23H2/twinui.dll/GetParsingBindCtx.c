/*
 * XREFs of ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z
 * Callers:
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_SetMode_0
 *     QueryInterfaceVariant
 */

__int64 __fastcall GetParsingBindCtx(IShellFolder *a1, const ITEMIDLIST *a2, int a3, struct IBindCtx **a4)
{
  struct IShellFolder2Vtbl *lpVtbl; // rax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r9
  const struct _GUID *v13; // rcx
  int v14; // ebx
  __int64 v15; // rdx
  int v16; // eax
  __int64 v18; // [rsp+20h] [rbp-E0h]
  struct IBindCtx *v19; // [rsp+30h] [rbp-D0h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+50h] [rbp-B0h] BYREF

  v19 = 0LL;
  lpVtbl = (struct IShellFolder2Vtbl *)a1->lpVtbl;
  memset(&varIn, 0, sizeof(varIn));
  if ( ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, const PROPERTYKEY *, VARIANT *))lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_ParsingBindContext,
         &varIn) >= 0 )
  {
    v10 = QueryInterfaceVariant((__int64)&varIn, v9, &v19);
    goto LABEL_6;
  }
  if ( ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, const PROPERTYKEY *, VARIANT *))a1->lpVtbl[1].EnumObjects)(
         a1,
         a2,
         &PKEY_FindData,
         &varIn) >= 0 )
  {
    v14 = VariantToBuffer(&varIn, &pv, 0x250u);
    if ( v14 < 0 )
    {
LABEL_7:
      VariantClear(&varIn);
      goto LABEL_9;
    }
    v10 = _CreateFileSysBindCtx(v13, &pv, &v19);
LABEL_6:
    v14 = v10;
    goto LABEL_7;
  }
  v14 = SHCreateOriginalItemBindCtx(v11, a1, a2, v12, v18, &v19);
LABEL_9:
  if ( v14 >= 0 )
  {
    if ( a3 )
    {
      v16 = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, struct IBindCtx **))v19->lpVtbl->QueryInterface)(
              v19,
              &GUID_0000000e_0000_0000_c000_000000000046,
              a4);
    }
    else
    {
      v16 = BindCtx_SetMode_0(v19, v15, a4);
    }
    v14 = v16;
    ((void (__fastcall *)(struct IBindCtx *))v19->lpVtbl->Release)(v19);
  }
  return (unsigned int)v14;
}
