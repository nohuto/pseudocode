/*
 * XREFs of ?push_back@?$vector_nothrow@Usubscription@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_NAEBUsubscription@?$config_api@Vregistry_store@fc@@@2@@Z @ 0x18017EE04
 * Callers:
 *     ?change_callback@?$config_api@Vregistry_store@fc@@@fc@@AEAAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z @ 0x18017D5E0 (-change_callback@-$config_api@Vregistry_store@fc@@@fc@@AEAAXAEBV-$vector_nothrow@Uchange_sequenc.c)
 *     ?subscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6AXIIPEAX@Z0@Z @ 0x18018060C (-subscribe@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6A.c)
 * Callees:
 *     ?reserve@?$vector_nothrow@Usubscription@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z @ 0x18017FB48 (-reserve@-$vector_nothrow@Usubscription@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z.c)
 */

char __fastcall fc::vector_nothrow<fc::config_api<fc::registry_store>::subscription>::push_back(
        __int64 *a1,
        _OWORD *a2)
{
  unsigned __int64 v2; // rax
  __int64 v5; // rdx
  char result; // al
  __int64 v7; // rax
  __int64 v8; // rcx

  v2 = a1[1];
  if ( a1[2] < v2 )
    goto LABEL_5;
  v5 = 2 * v2;
  if ( !v2 )
    v5 = 10LL;
  result = fc::vector_nothrow<fc::config_api<fc::registry_store>::subscription>::reserve(a1, v5);
  if ( result )
  {
LABEL_5:
    v7 = *a1;
    v8 = 32 * a1[2];
    *(_OWORD *)(v8 + v7) = *a2;
    *(_OWORD *)(v8 + v7 + 16) = a2[1];
    ++a1[2];
    return 1;
  }
  return result;
}
