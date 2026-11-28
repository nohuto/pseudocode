/*
 * XREFs of __FC_Subscribe @ 0x1801816B0
 * Callers:
 *     <none>
 * Callees:
 *     ?subscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6AXIIPEAX@Z0@Z @ 0x18018060C (-subscribe@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6A.c)
 */

__int64 __fastcall _FC_Subscribe(int a1, int a2, __int64 a3, __int64 a4)
{
  if ( fc::details::g_config )
    return fc::config_api<fc::registry_store>::subscribe(fc::details::g_config, a1, a2, a3, a4);
  else
    return 0LL;
}
