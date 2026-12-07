/*
 * XREFs of ?DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z
 * Callers:
 *     ?_DoesItemMatchIDListFilters@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z
 *     ?IItemFilter_DoesItemMatchFilter@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@H@Z
 * Callees:
 *     ??$SafeRelease@UIPropertyInfoProvider@@@@YAXPEAPEAUIPropertyInfoProvider@@@Z
 *     ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DoesItemMatchFilter(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        struct IFilterCondition *a3,
        struct IShellFolder2 *a4,
        struct IViewStateInfo *a5,
        struct IQueryContinue *a6)
{
  unsigned int matched; // ebx
  struct IShellFolder2Vtbl *lpVtbl; // rax
  struct IPropertyInfoProvider *v13; // [rsp+50h] [rbp-58h] BYREF
  struct IShellItem *v14; // [rsp+58h] [rbp-50h] BYREF
  struct IPropertyStore *v15; // [rsp+60h] [rbp-48h]

  matched = 0;
  if ( (*(int (__fastcall **)(struct IItemStore *, __int64, const struct tagITEMKEY *))(*(_QWORD *)a1 + 80LL))(
         a1,
         1LL,
         a2) >= 0 )
  {
    lpVtbl = a4->lpVtbl;
    v13 = 0LL;
    ((void (__fastcall *)(struct IShellFolder2 *, GUID *, struct IPropertyInfoProvider **))lpVtbl->QueryInterface)(
      a4,
      &GUID_089f3011_bb5c_4f9c_9b8f_9a67ed446e91,
      &v13);
    if ( (*(int (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, struct IShellFolder2 *, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)a1 + 64LL))(
           a1,
           a2,
           a4,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v14) >= 0 )
    {
      matched = DoesPropertyStoreMatchFilter(v15, a3, v14, v13, a6);
      ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
    }
    SafeRelease<IPropertyInfoProvider>((__int64 *)&v13);
    ((void (__fastcall *)(struct IPropertyStore *))v15->lpVtbl->Release)(v15);
  }
  return matched;
}
