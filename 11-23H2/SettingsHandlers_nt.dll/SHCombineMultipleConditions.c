/*
 * XREFs of ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z
 * Callees:
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHCombineMultipleConditions(
        enum tagCONDITION_TYPE a1,
        struct ICondition **a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int Instance; // ebx
  struct IObjectArray *v9; // [rsp+20h] [rbp-38h]
  struct IConditionFactory2 *v10; // [rsp+30h] [rbp-28h] BYREF
  void *v11; // [rsp+38h] [rbp-20h] BYREF

  v11 = 0LL;
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v10);
  if ( Instance >= 0 )
  {
    Instance = SHCombineMultipleConditionsEx(1LL, a2, a3, v10, v9, &v11);
    ((void (__fastcall *)(struct IConditionFactory2 *))v10->lpVtbl->Release)(v10);
  }
  *a5 = v11;
  return (unsigned int)Instance;
}
