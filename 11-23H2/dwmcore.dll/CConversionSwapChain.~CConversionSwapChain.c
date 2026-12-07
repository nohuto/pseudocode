/*
 * XREFs of ??1CConversionSwapChain@@UEAA@XZ
 * Callers:
 *     ??_ECConversionSwapChain@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CLegacySwapChain@@MEAA@XZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

void __fastcall CConversionSwapChain::~CConversionSwapChain(void **this)
{
  FastRegion::CRegion::FreeMemory(this + 84);
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)(this + 47));
  CLegacySwapChain::~CLegacySwapChain((CLegacySwapChain *)this);
}
