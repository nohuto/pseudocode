/*
 * XREFs of ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x180285790
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x1800B0074 (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z @ 0x180100F84 (-CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x1802D8358 (-CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@PEAPEAU2@@Z @ 0x1802DD1DC (-_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@.c)
 *     CreateFilterConditionFromPropertyValue @ 0x18065578C (CreateFilterConditionFromPropertyValue.c)
 *     ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x18069B3E0 (-GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180256100 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 */

__int64 __fastcall SHCombineMultipleConditions(
        unsigned int a1,
        struct ICondition **a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int Instance; // ebx
  struct IConditionFactory2 *v11; // [rsp+30h] [rbp-48h] BYREF
  void *v12; // [rsp+38h] [rbp-40h] BYREF

  v12 = 0LL;
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v11);
  if ( Instance >= 0 )
  {
    Instance = SHCombineMultipleConditionsEx(a1, a2, a3, v11, a4, &v12);
    ((void (__fastcall *)(struct IConditionFactory2 *))v11->lpVtbl->Release)(v11);
  }
  *a5 = v12;
  return (unsigned int)Instance;
}
