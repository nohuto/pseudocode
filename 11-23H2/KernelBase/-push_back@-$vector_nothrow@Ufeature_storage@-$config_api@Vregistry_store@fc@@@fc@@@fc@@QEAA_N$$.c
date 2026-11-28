/*
 * XREFs of ?push_back@?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N$$QEAUfeature_storage@?$config_api@Vregistry_store@fc@@@2@@Z @ 0x1800E7C6C
 * Callers:
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x1800E7D40 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 * Callees:
 *     ?reserve@?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z @ 0x1800E8920 (-reserve@-$vector_nothrow@Ufeature_storage@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z.c)
 */

char __fastcall fc::vector_nothrow<fc::config_api<fc::registry_store>::feature_storage>::push_back(
        _QWORD *a1,
        __int64 a2)
{
  unsigned __int64 v2; // rax
  __int64 v5; // rdx
  char result; // al
  __int64 v7; // rcx

  v2 = a1[1];
  if ( a1[2] < v2 )
    goto LABEL_5;
  v5 = 2 * v2;
  if ( !v2 )
    v5 = 10LL;
  result = fc::vector_nothrow<fc::config_api<fc::registry_store>::feature_storage>::reserve(a1, v5);
  if ( result )
  {
LABEL_5:
    v7 = *a1 + 16LL * a1[2];
    *(_DWORD *)v7 = *(_DWORD *)a2;
    *(_DWORD *)(v7 + 4) = *(_DWORD *)(a2 + 4);
    *(_QWORD *)(v7 + 8) = *(_QWORD *)(a2 + 8);
    result = 1;
    *(_QWORD *)(a2 + 8) = 0LL;
    ++a1[2];
  }
  return result;
}
