/*
 * XREFs of ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z
 *     ?_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@PEAPEAU2@@Z
 *     ?CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z
 *     ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z
 *     CreateFilterConditionFromPropertyValue
 * Callees:
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
