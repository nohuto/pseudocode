/*
 * XREFs of ?erase@?$vector_nothrow@I@fc@@QEAAXPEAI@Z @ 0x18017D8BC
 * Callers:
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017EE68 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 *     ?update_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@0V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x180180C4C (-update_published_features@registry_store@fc@@QEAAJAEBV-$vector_nothrow@I@2@0V-$function@$$A6AJA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::vector_nothrow<unsigned int>::erase(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v4; // rcx
  unsigned __int64 i; // rdx
  __int64 result; // rax

  v2 = a2 - *a1;
  v4 = a1[2];
  for ( i = v2 >> 2; i < v4 - 1; ++i )
  {
    *(_DWORD *)(*a1 + 4 * i) = *(_DWORD *)(*a1 + 4 * i + 4);
    v4 = a1[2];
  }
  result = v4 - 1;
  a1[2] = v4 - 1;
  return result;
}
