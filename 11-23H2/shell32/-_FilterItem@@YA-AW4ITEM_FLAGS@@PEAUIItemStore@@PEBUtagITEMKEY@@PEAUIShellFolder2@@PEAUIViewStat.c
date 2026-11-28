/*
 * XREFs of ?_FilterItem@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIQueryContinue@@HK@Z @ 0x18057F270
 * Callers:
 *     ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18057F3E4 (-_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x18057F498 (-_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1800269CC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     FilterOnAttributes @ 0x18002F0A4 (FilterOnAttributes.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IItemFilter_DoesItemMatchFilter@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@H@Z @ 0x180568214 (-IItemFilter_DoesItemMatchFilter@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShell.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _FilterItem(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        IShellFolder *a3,
        struct IViewStateInfo *a4,
        struct IItemFilter *a5,
        struct IQueryContinue *a6,
        int a7,
        char a8)
{
  unsigned int v12; // ebx
  const struct _ITEMIDLIST_RELATIVE *v13; // rax
  struct IBindCtx *v14; // r8
  unsigned int v16; // [rsp+40h] [rbp-58h] BYREF
  __int64 v17; // [rsp+48h] [rbp-50h] BYREF

  v12 = 0;
  if ( !a7 )
    goto LABEL_13;
  v17 = 0LL;
  if ( (*(int (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, IShellFolder *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
         a1,
         a2,
         a3,
         0LL,
         &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
         &v17) >= 0 )
  {
    v13 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
    v16 = 0;
    _GetAttributesFromFolderAndIDList(a3, v13, v14, 537395200, &v16);
    if ( !(unsigned int)FilterOnAttributes(v16, a8, 1) )
      v12 = 1073741826;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v17);
  if ( !v12 )
  {
LABEL_13:
    if ( (unsigned int)IItemFilter_DoesItemMatchFilter(a5, a1, a2, (struct IShellFolder2 *)a3, a4, a6, 13) )
    {
      if ( !(unsigned int)IItemFilter_DoesItemMatchFilter(a5, a1, a2, (struct IShellFolder2 *)a3, a4, a6, 2) )
        return 268435458;
    }
    else
    {
      return 2;
    }
  }
  return v12;
}
