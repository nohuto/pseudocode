/*
 * XREFs of ??$find_in_list@Uchange_sequence@fc@@I@fc@@YAPEAUchange_sequence@0@AEBV?$vector_nothrow@Uchange_sequence@fc@@@0@I@Z @ 0x1801790A0
 * Callers:
 *     ?change_callback@?$config_api@Vregistry_store@fc@@@fc@@AEAAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z @ 0x18017D5E0 (-change_callback@-$config_api@Vregistry_store@fc@@@fc@@AEAAXAEBV-$vector_nothrow@Uchange_sequenc.c)
 *     ?load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017DEB0 (-load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall fc::find_in_list<fc::change_sequence,unsigned int>(__int64 a1, int a2)
{
  _DWORD *v2; // r8
  __int64 v3; // rcx

  v2 = *(_DWORD **)a1;
  v3 = *(_QWORD *)a1 + 8LL * *(_QWORD *)(a1 + 16);
  while ( v2 != (_DWORD *)v3 )
  {
    if ( *v2 == a2 )
      return v2;
    v2 += 2;
  }
  return 0LL;
}
