/*
 * XREFs of ??_ECCompSwapChain@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECCompSwapChain@@OBI@EAAPEAXI@Z
 * Callees:
 *     ??1CCompSwapChain@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCompSwapChain *__fastcall CCompSwapChain::`vector deleting destructor'(CCompSwapChain *this, char a2)
{
  CCompSwapChain::~CCompSwapChain(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
