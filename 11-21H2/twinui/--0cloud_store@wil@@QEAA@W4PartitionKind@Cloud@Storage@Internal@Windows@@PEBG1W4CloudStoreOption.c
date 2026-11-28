/*
 * XREFs of ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@@Z @ 0x18027ED40
 * Callers:
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x18028259C (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBG@?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@QEAA@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T1AEAPEBG@Z @ 0x180278630 (--$-0AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBG@-$_Ref_count_obj@Vshar.c)
 */

// Hidden C++ exception states: #wind=9
char **__fastcall wil::cloud_store::cloud_store(char **a1)
{
  char *v2; // rax
  std::_Ref_count_base *v3; // rdi
  char *v4; // rcx
  char *v5; // rax
  int v7; // [rsp+30h] [rbp-20h] BYREF
  WCHAR *v8; // [rsp+38h] [rbp-18h] BYREF
  char *v9; // [rsp+40h] [rbp-10h] BYREF
  std::_Ref_count_base *v10; // [rsp+48h] [rbp-8h]
  __int64 v11; // [rsp+80h] [rbp+30h] BYREF
  __int64 v12; // [rsp+88h] [rbp+38h] BYREF

  v7 = 0;
  v8 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v2 = (char *)operator new(0x58uLL);
  v9 = v2;
  if ( v2 )
    v3 = (std::_Ref_count_base *)std::_Ref_count_obj<wil::details::shared_cloud_store_state>::_Ref_count_obj<wil::details::shared_cloud_store_state>(
                                   (__int64)v2,
                                   &v7,
                                   &v11,
                                   &v12,
                                   &v8);
  else
    v3 = 0LL;
  v10 = v3;
  v4 = (char *)v3 + 16;
  v9 = (char *)v3 + 16;
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != &v9 )
  {
    a1[1] = (char *)v3;
    v3 = 0LL;
    v10 = 0LL;
    v5 = *a1;
    *a1 = v4;
    v9 = v5;
  }
  *((_DWORD *)a1 + 4) = 0;
  *(_OWORD *)(a1 + 3) = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  if ( wil::details::g_pfnFailFastInLoaderCallout )
    wil::details::g_pfnFailFastInLoaderCallout();
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  return a1;
}
