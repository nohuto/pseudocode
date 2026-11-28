/*
 * XREFs of ?erase@?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAAXPEAUfeature_storage@?$config_api@Vregistry_store@fc@@@2@@Z @ 0x1800E661C
 * Callers:
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x1800E7D40 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 * Callees:
 *     ??_Gfeature_storage@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z @ 0x1800E3BA8 (--_Gfeature_storage@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall fc::vector_nothrow<fc::config_api<fc::registry_store>::feature_storage>::erase(
        __int64 *a1,
        __int64 a2)
{
  unsigned __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 result; // rax

  v3 = (a2 - *a1) >> 4;
  v4 = 16 * v3;
  fc::config_api<fc::registry_store>::feature_storage::`scalar deleting destructor'(16 * v3 + *a1);
  while ( 1 )
  {
    v6 = a1[2];
    if ( v3 >= v6 - 1 )
      break;
    v5 = *a1;
    *(_DWORD *)(v4 + v5) = *(_DWORD *)(v4 + *a1 + 16);
    *(_DWORD *)(v4 + v5 + 4) = *(_DWORD *)(v4 + v5 + 20);
    *(_QWORD *)(v4 + v5 + 8) = *(_QWORD *)(v4 + v5 + 24);
    *(_QWORD *)(v4 + v5 + 24) = 0LL;
    fc::config_api<fc::registry_store>::feature_storage::`scalar deleting destructor'(v4 + *a1 + 16);
    ++v3;
    v4 += 16LL;
  }
  result = v6 - 1;
  a1[2] = v6 - 1;
  return result;
}
