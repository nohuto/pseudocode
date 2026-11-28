/*
 * XREFs of ?on_reload_change_tracking_list_changed@registry_store@fc@@QEAAXXZ @ 0x1800E73A4
 * Callers:
 *     on_reload_change_tracking_list_changed_async @ 0x1800E7430 (on_reload_change_tracking_list_changed_async.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x1800DE028 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ??R?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEBAJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z @ 0x1800E39C8 (--R-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEBAJAEAV-$vec.c)
 *     ?fire_change_event@registry_store@fc@@AEAAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z @ 0x1800E68B8 (-fire_change_event@registry_store@fc@@AEAAXAEBV-$vector_nothrow@Uchange_sequence@fc@@@2@@Z.c)
 */

void __fastcall fc::registry_store::on_reload_change_tracking_list_changed(fc::registry_store *this)
{
  fc::registry_store *v1; // rbx
  int v2; // eax
  _BYTE v3[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  fc::registry_store *v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = this;
  v1 = fc::details::g_registryStore;
  if ( *((_QWORD *)fc::details::g_registryStore + 92) )
  {
    memset(v3, 0, 24);
    v2 = wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::operator()(
           (__int64)fc::details::g_registryStore + 624,
           (__int64)v3,
           (__int64)&v5);
    if ( v2 >= 0 )
      fc::registry_store::fire_change_event((__int64)v1, (__int64)v3);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x336,
        (int)"FC\\fc_registry_store.h",
        (const char *)(unsigned int)v2);
    fc::vector_nothrow<fc::change_sequence>::clear((__int64)v3);
  }
}
