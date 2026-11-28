/*
 * XREFs of ?IItemFilter_DoesItemMatchFilter@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@H@Z @ 0x1804A8C64
 * Callers:
 *     ?_FilterItem@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIQueryContinue@@HK@Z @ 0x1804E4F34 (-_FilterItem@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStat.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z @ 0x1804A8944 (-DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2.c)
 *     ?_DoesItemMatchIDListFilters@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z @ 0x1804A9148 (-_DoesItemMatchIDListFilters@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFold.c)
 */

__int64 __fastcall IItemFilter_DoesItemMatchFilter(
        struct IItemFilter *a1,
        struct IItemStore *a2,
        const struct tagITEMKEY *a3,
        struct IShellFolder2 *a4,
        struct IViewStateInfo *a5,
        struct IQueryContinue *a6,
        char a7)
{
  unsigned int matched; // ebx
  struct IFilterCondition *v13; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v14[24]; // [rsp+38h] [rbp-60h] BYREF

  matched = 1;
  if ( (a7 & 1) == 0 || (matched = _DoesItemMatchIDListFilters(a1, a2, a3, a4, a5, a6)) != 0 )
  {
    if ( (a7 & 2) == 0 )
      goto LABEL_17;
    if ( (*(int (__fastcall **)(struct IItemFilter *, __int64, struct IFilterCondition **))(*(_QWORD *)a1 + 32LL))(
           a1,
           1LL,
           &v13) >= 0 )
    {
      matched = DoesItemMatchFilter(a2, a3, v13, a4, a5, a6);
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( matched )
    {
LABEL_17:
      if ( (a7 & 4) == 0
        || (*(int (__fastcall **)(struct IItemFilter *, struct IFilterCondition **))(*(_QWORD *)a1 + 48LL))(a1, &v13) < 0
        || (matched = DoesItemMatchFilter(a2, a3, v13, a4, a5, a6),
            (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v13 + 16LL))(v13),
            matched) )
      {
        if ( (a7 & 8) != 0
          && (*(int (__fastcall **)(struct IItemFilter *, _BYTE *, struct IFilterCondition **))(*(_QWORD *)a1 + 56LL))(
               a1,
               v14,
               &v13) >= 0
          && v13 )
        {
          matched = DoesItemMatchFilter(a2, a3, v13, a4, a5, a6);
          (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
    }
  }
  return matched;
}
