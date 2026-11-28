/*
 * XREFs of ?get_ProviderOptions@CMVPToken@@UEAAJPEAW4ProviderOptions@@@Z @ 0x18011F340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPToken::get_ProviderOptions(CMVPToken *this, enum ProviderOptions *a2)
{
  *a2 = ProviderOptions_UseComThreading|ProviderOptions_ServerSideProvider;
  return 0LL;
}
