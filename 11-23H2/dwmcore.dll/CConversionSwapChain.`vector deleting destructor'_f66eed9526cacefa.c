/*
 * XREFs of ??_ECConversionSwapChain@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECConversionSwapChain@@WBA@EAAPEAXI@Z
 *     ??_ECConversionSwapChain@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CConversionSwapChain@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void **__fastcall CConversionSwapChain::`vector deleting destructor'(void **this, char a2)
{
  CConversionSwapChain::~CConversionSwapChain(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
