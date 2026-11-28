/*
 * XREFs of ?SHCreateAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@AEBU_GUID@@PEAPEAX@Z @ 0x180247B00
 * Callers:
 *     ?SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFilterCondition@@AEBU_GUID@@PEAPEAX@Z @ 0x180247930 (-SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFi.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F4F00 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 */

__int64 __fastcall SHCreateAndOrCondition(unsigned int a1, struct IObjectArray *a2, const struct _GUID *a3, void **a4)
{
  int Instance; // ebx
  struct IConditionFactory2 *ppv; // [rsp+30h] [rbp-38h] BYREF

  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    Instance = SHCreateAndOrConditionEx(a1, a2, ppv, a3, a4);
    ((void (__fastcall *)(struct IConditionFactory2 *))ppv->lpVtbl->Release)(ppv);
  }
  return (unsigned int)Instance;
}
