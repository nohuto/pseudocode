/*
 * XREFs of ?GetAdapterLuid@CLegacyRemotingSwapChain@@$4PPPPPPPM@A@EBA?AU_LUID@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAdapterLuid@CLegacyRemotingSwapChain@@UEBA?AU_LUID@@XZ
 */

struct _LUID __fastcall CLegacyRemotingSwapChain::GetAdapterLuid(__int64 a1, _QWORD *a2)
{
  return CLegacyRemotingSwapChain::GetAdapterLuid((CLegacyRemotingSwapChain *)(a1 - *(int *)(a1 - 4)), a2);
}
