/*
 * XREFs of ??_GCLegacyRemotingSwapChain@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECLegacyRemotingSwapChain@@OBI@EAAPEAXI@Z
 * Callees:
 *     ??1CLegacyRemotingSwapChain@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLegacyRemotingSwapChain *__fastcall CLegacyRemotingSwapChain::`scalar deleting destructor'(
        CLegacyRemotingSwapChain *this,
        char a2)
{
  CLegacyRemotingSwapChain::~CLegacyRemotingSwapChain(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
