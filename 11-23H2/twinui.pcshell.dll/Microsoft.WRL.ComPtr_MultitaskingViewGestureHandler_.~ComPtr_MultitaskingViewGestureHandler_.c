/*
 * XREFs of ??1?$ComPtr@VMultitaskingViewGestureHandler@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _MultitaskingViewGestureHandler_CreateInstance_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler>::~ComPtr<MultitaskingViewGestureHandler>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler>::InternalRelease(a1);
}
