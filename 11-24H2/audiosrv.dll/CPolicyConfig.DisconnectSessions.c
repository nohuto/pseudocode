/*
 * XREFs of ?DisconnectSessions@CPolicyConfig@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DisconnectHelper@CPolicyConfig@@SAXPEBG@Z
 */

__int64 __fastcall CPolicyConfig::DisconnectSessions(CPolicyConfig *this, CEndpointStoreCache *a2)
{
  CPolicyConfig::DisconnectHelper(a2);
  return 0LL;
}
