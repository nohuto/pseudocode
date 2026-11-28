/*
 * XREFs of ?_ContainsLastSyncedProp@@YA_NPEAUIPropertyStore@@@Z @ 0x18004760C
 * Callers:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180047568 (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18003BB18 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180078364 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall _ContainsLastSyncedProp(struct IPropertyStore *a1)
{
  bool v1; // bl
  __int64 v3[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v4; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+40h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-28h] BYREF

  v3[0] = (__int64)a1;
  if ( a1 )
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  pvar.vt = 0;
  v4 = PKEY_Sync_LastSyncedMessage;
  v5 = 30;
  v1 = (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(v3, &v4, &pvar) >= 0;
  PropVariantClear(&pvar);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(v3);
  return v1;
}
