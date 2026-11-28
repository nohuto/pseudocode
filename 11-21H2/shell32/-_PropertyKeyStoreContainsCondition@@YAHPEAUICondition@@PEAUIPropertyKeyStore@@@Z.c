/*
 * XREFs of ?_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18025DF6C
 * Callers:
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1802585B4 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_PropertyKeyStoreContainsConditionAndOrNot@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18025E004 (-_PropertyKeyStoreContainsConditionAndOrNot@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_PropertyKeyStoreContainsConditionAndOrNot@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18025E004 (-_PropertyKeyStoreContainsConditionAndOrNot@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_PropertyKeyStoreContainsConditionLeaf@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18025E0D4 (-_PropertyKeyStoreContainsConditionLeaf@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 */

__int64 __fastcall _PropertyKeyStoreContainsCondition(struct ICondition *a1, struct IPropertyKeyStore *a2)
{
  unsigned int v4; // ebx
  int v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))a1->lpVtbl->GetConditionType)(a1, &v7) >= 0 && v7 >= 0 )
  {
    if ( v7 <= 2 )
      return (unsigned int)_PropertyKeyStoreContainsConditionAndOrNot(a1, a2);
    if ( v7 == 3 )
      return (unsigned int)_PropertyKeyStoreContainsConditionLeaf(a1, a2);
  }
  return v4;
}
