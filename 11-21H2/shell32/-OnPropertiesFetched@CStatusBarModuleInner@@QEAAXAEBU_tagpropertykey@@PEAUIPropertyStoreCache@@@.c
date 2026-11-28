/*
 * XREFs of ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180047568
 * Callers:
 *     ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ @ 0x1800474E0 (-Dispatch@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?_ContainsLastSyncedProp@@YA_NPEAUIPropertyStore@@@Z @ 0x18004760C (-_ContainsLastSyncedProp@@YA_NPEAUIPropertyStore@@@Z.c)
 *     ?_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180047F6C (-_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 *     ?_ClearProperties@CStatusBarModuleInner@@AEAAXXZ @ 0x180049580 (-_ClearProperties@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x180049858 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C11FC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CStatusBarModuleInner::OnPropertiesFetched(
        CStatusBarModuleInner *this,
        const struct _tagpropertykey *a2,
        struct IPropertyStoreCache *a3)
{
  int v6; // [rsp+20h] [rbp-40h] BYREF
  __int128 v7; // [rsp+24h] [rbp-3Ch]
  _DWORD v8[5]; // [rsp+34h] [rbp-2Ch]
  CStatusBarModuleInner *v9; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+50h] [rbp-10h] BYREF

  CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this);
  v9 = this;
  v10 = 0;
  DirectUI::Element::StartDefer(this, &v10);
  CStatusBarModuleInner::_ClearProperties(this);
  CStatusBarModuleInner::_PopulateProperties(this, a2, a3);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v9);
  if ( _ContainsLastSyncedProp((struct IPropertyStore *)a3) )
  {
    v6 = 40;
    v7 = 0LL;
    *(float *)&v7 = FLOAT_10_0;
    v8[0] = -1;
    *(_QWORD *)&v8[1] = CStatusBarModuleInner::s_HideLastSyncedProperty;
    *(_QWORD *)&v8[3] = this;
    *((_QWORD *)this + 42) = CreateAction(&v6);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v9);
}
