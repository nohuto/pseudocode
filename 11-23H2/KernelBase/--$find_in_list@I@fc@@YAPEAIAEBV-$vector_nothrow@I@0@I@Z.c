/*
 * XREFs of ??$find_in_list@I@fc@@YAPEAIAEBV?$vector_nothrow@I@0@I@Z @ 0x1800E1038
 * Callers:
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x1800E7D40 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 *     ?report@details@fc@@YAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z @ 0x1800E8420 (-report@details@fc@@YAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV-$function@$$A6AJI@Z@wistd@@@Z.c)
 *     ?try_promote_unused_onlastprocess_feature@registry_store@fc@@QEAAXI@Z @ 0x1800E9AE0 (-try_promote_unused_onlastprocess_feature@registry_store@fc@@QEAAXI@Z.c)
 *     ?update_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@0V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x1800E9D34 (-update_published_features@registry_store@fc@@QEAAJAEBV-$vector_nothrow@I@2@0V-$function@$$A6AJA.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall fc::find_in_list<unsigned int>(__int64 a1, int a2)
{
  _DWORD *v2; // r8
  __int64 v3; // rcx

  v2 = *(_DWORD **)a1;
  v3 = *(_QWORD *)a1 + 4LL * *(_QWORD *)(a1 + 16);
  while ( 1 )
  {
    if ( v2 == (_DWORD *)v3 )
      return 0LL;
    if ( *v2 == a2 )
      break;
    ++v2;
  }
  return v2;
}
