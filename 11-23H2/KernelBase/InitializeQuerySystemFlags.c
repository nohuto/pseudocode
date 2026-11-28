/*
 * XREFs of InitializeQuerySystemFlags @ 0x1800E4520
 * Callers:
 *     FeatureTuningInitializeGlobals @ 0x1800EA648 (FeatureTuningInitializeGlobals.c)
 * Callees:
 *     ?compute_system_flags@details@fc@@YA?AUComputeSystemFlagsResult@12@XZ @ 0x1800E62DC (-compute_system_flags@details@fc@@YA-AUComputeSystemFlagsResult@12@XZ.c)
 */

fc::registry_store *InitializeQuerySystemFlags()
{
  __int64 v0; // rax
  int v1; // ebx
  fc::registry_store *result; // rax

  v0 = fc::details::compute_system_flags();
  v1 = v0;
  if ( BYTE4(v0) )
    RtlSubscribeWnfStateChangeNotification(
      &g_on_query_system_flags_subscription,
      WNF_FT_QUERY_SYSTEM_OVERRIDE,
      0xFFFFFFFF,
      on_query_system_flags_changed,
      0LL,
      0LL,
      0,
      1u);
  result = fc::details::g_registryStore;
  if ( v1 != *((_DWORD *)fc::details::g_registryStore + 4) )
    *((_DWORD *)fc::details::g_registryStore + 4) = v1;
  return result;
}
