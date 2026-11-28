/*
 * XREFs of ?EnsureKeyInKeyStore@@YAJPEAUIPropertyKeyStore@@AEBU_tagpropertykey@@@Z @ 0x18057AA6C
 * Callers:
 *     ?GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z @ 0x18057B68C (-GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z @ 0x18057F88C (-_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z.c)
 *     ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18057FCA8 (-_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall EnsureKeyInKeyStore(struct IPropertyKeyStore *a1, const struct _tagpropertykey *a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( (*(unsigned int (__fastcall **)(struct IPropertyKeyStore *))(*(_QWORD *)a1 + 56LL))(a1) == 1 )
    return (*(unsigned int (__fastcall **)(struct IPropertyKeyStore *, const struct _tagpropertykey *))(*(_QWORD *)a1 + 40LL))(
             a1,
             a2);
  return v4;
}
