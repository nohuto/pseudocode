/*
 * XREFs of ?_PropertyKeyStoreContainsConditionAndOrNot@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 * Callers:
 *     ?_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 * Callees:
 *     ?_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _PropertyKeyStoreContainsConditionAndOrNot(struct ICondition *a1, struct IPropertyKeyStore *a2)
{
  unsigned int v3; // ebx
  struct ICondition *v5; // [rsp+20h] [rbp-28h] BYREF
  struct IEnumUnknown *v6; // [rsp+28h] [rbp-20h] BYREF

  v3 = 1;
  if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a1->lpVtbl->GetSubConditions)(
         a1,
         &GUID_00000100_0000_0000_c000_000000000046,
         &v6) >= 0 )
  {
    while ( v3 && (int)SHNextObjectFromEnumUnknown(v6, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v5) >= 0 )
    {
      v3 = _PropertyKeyStoreContainsCondition(v5, a2);
      ((void (__fastcall *)(struct ICondition *))v5->lpVtbl->Release)(v5);
    }
    ((void (__fastcall *)(struct IEnumUnknown *))v6->lpVtbl->Release)(v6);
  }
  return v3;
}
