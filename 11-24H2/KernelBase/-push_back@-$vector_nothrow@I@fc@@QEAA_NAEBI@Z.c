/*
 * XREFs of ?push_back@?$vector_nothrow@I@fc@@QEAA_NAEBI@Z @ 0x18017EDAC
 * Callers:
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017EE68 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 *     ?report@details@fc@@YAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z @ 0x18017F5E0 (-report@details@fc@@YAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV-$function@$$A6AJI@Z@wistd@@@Z.c)
 *     ?set_locked_until_reboot@registry_store@fc@@QEAAXI@Z @ 0x1801803E8 (-set_locked_until_reboot@registry_store@fc@@QEAAXI@Z.c)
 *     ?update_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@0V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x180180C4C (-update_published_features@registry_store@fc@@QEAAJAEBV-$vector_nothrow@I@2@0V-$function@$$A6AJA.c)
 * Callees:
 *     ?reserve@?$vector_nothrow@I@fc@@QEAA_N_K@Z @ 0x1801776D8 (-reserve@-$vector_nothrow@I@fc@@QEAA_N_K@Z.c)
 */

char __fastcall fc::vector_nothrow<unsigned int>::push_back(_QWORD *a1, _DWORD *a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v5; // rdx
  char result; // al

  v2 = a1[1];
  if ( a1[2] < v2 )
    goto LABEL_5;
  v5 = 2 * v2;
  if ( !v2 )
    v5 = 10LL;
  result = fc::vector_nothrow<unsigned int>::reserve((__int64)a1, v5);
  if ( result )
  {
LABEL_5:
    *(_DWORD *)(*a1 + 4LL * a1[2]) = *a2;
    result = 1;
    ++a1[2];
  }
  return result;
}
