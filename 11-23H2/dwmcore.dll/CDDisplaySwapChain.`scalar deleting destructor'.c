/*
 * XREFs of ??_GCDDisplaySwapChain@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECDDisplaySwapChain@@OBA@EAAPEAXI@Z
 *     ??_ECDDisplaySwapChain@@OCI@EAAPEAXI@Z
 * Callees:
 *     ??1CDDisplaySwapChain@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDDisplaySwapChain *__fastcall CDDisplaySwapChain::`scalar deleting destructor'(CDDisplaySwapChain *this, char a2)
{
  CDDisplaySwapChain::~CDDisplaySwapChain(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
