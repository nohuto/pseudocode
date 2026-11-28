/*
 * XREFs of ?_PropertyKeyStoreContainsConditionLeaf@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18025E0D4
 * Callers:
 *     ?_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18025DF6C (-_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1801F5054 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 */

__int64 __fastcall _PropertyKeyStoreContainsConditionLeaf(struct ICondition *a1, struct IPropertyKeyStore *a2)
{
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-48h] BYREF
  struct _tagpropertykey v6; // [rsp+28h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  if ( (int)SHGetComparisonInfo(a1, &v6, (enum tagCONDITION_OPERATION *)&v5, &pvar) >= 0 )
  {
    LOBYTE(v3) = (*(unsigned int (__fastcall **)(struct IPropertyKeyStore *, struct _tagpropertykey *))(*(_QWORD *)a2 + 56LL))(
                   a2,
                   &v6) == 0;
    PropVariantClear(&pvar);
  }
  return v3;
}
