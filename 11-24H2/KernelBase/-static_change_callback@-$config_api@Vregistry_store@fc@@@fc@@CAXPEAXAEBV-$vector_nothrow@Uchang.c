/*
 * XREFs of ?static_change_callback@?$config_api@Vregistry_store@fc@@@fc@@CAXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z @ 0x180180600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall fc::config_api<fc::registry_store>::static_change_callback(_RTL_SRWLOCK *a1, __int64 a2)
{
  fc::config_api<fc::registry_store>::change_callback(a1, a2);
}
