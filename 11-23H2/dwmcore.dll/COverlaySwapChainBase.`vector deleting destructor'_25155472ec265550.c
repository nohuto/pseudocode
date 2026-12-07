/*
 * XREFs of ??_ECOverlaySwapChainBase@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECOverlaySwapChainBase@@OBA@EAAPEAXI@Z
 *     ??_ECOverlaySwapChainBase@@OCI@EAAPEAXI@Z
 * Callees:
 *     ??1COverlaySwapChainBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

COverlaySwapChainBase *__fastcall COverlaySwapChainBase::`vector deleting destructor'(
        COverlaySwapChainBase *this,
        char a2)
{
  COverlaySwapChainBase::~COverlaySwapChainBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
