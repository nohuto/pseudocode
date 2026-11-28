/*
 * XREFs of on_reload_change_tracking_list_changed_async @ 0x18017E610
 * Callers:
 *     <none>
 * Callees:
 *     ?on_reload_change_tracking_list_changed@registry_store@fc@@QEAAXXZ @ 0x18017E554 (-on_reload_change_tracking_list_changed@registry_store@fc@@QEAAXXZ.c)
 */

void __fastcall on_reload_change_tracking_list_changed_async(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  if ( fc::details::g_registryStore )
    fc::registry_store::on_reload_change_tracking_list_changed(a1);
}
