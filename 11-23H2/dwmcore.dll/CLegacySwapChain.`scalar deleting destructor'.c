/*
 * XREFs of ??_GCLegacySwapChain@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECLegacySwapChain@@OBA@EAAPEAXI@Z
 *     ??_ECLegacySwapChain@@OCI@EAAPEAXI@Z
 * Callees:
 *     ??1CLegacySwapChain@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLegacySwapChain *__fastcall CLegacySwapChain::`scalar deleting destructor'(CLegacySwapChain *this, char a2)
{
  CLegacySwapChain::~CLegacySwapChain(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
