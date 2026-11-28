/*
 * XREFs of ??$find_in_list@Uchange_sequence@fc@@I@fc@@YAPEAUchange_sequence@0@AEBV?$vector_nothrow@Uchange_sequence@fc@@@0@I@Z @ 0x1800E1064
 * Callers:
 *     ?load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x1800E6CAC (-load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z.c)
 *     ?static_change_callback@?$config_api@Vregistry_store@fc@@@fc@@CAXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z @ 0x1800E9650 (-static_change_callback@-$config_api@Vregistry_store@fc@@@fc@@CAXPEAXAEBV-$vector_nothrow@Uchang.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall fc::find_in_list<fc::change_sequence,unsigned int>(__int64 a1, int a2)
{
  _DWORD *v2; // r8
  __int64 v3; // rcx

  v2 = *(_DWORD **)a1;
  v3 = *(_QWORD *)a1 + 8LL * *(_QWORD *)(a1 + 16);
  while ( 1 )
  {
    if ( v2 == (_DWORD *)v3 )
      return 0LL;
    if ( *v2 == a2 )
      break;
    v2 += 2;
  }
  return v2;
}
