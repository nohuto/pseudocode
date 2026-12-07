/*
 * XREFs of ??1?$ComPtr@VCMultitaskingViewManager@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CMultitaskingViewManager_CreateInstance_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CMultitaskingViewManager>::~ComPtr<CMultitaskingViewManager>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<CMultitaskingViewManager>::InternalRelease(a1);
}
