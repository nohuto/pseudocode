/*
 * XREFs of ??1?$ComPtr@VAppResizeView@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _AppResizeView::Hide_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAppResizeView@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<AppResizeView>::~ComPtr<AppResizeView>(volatile int **a1)
{
  return Microsoft::WRL::ComPtr<AppResizeView>::InternalRelease(a1);
}
