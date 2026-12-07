/*
 * XREFs of ??1?$ComPtr@VDragInputHandler@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CWRLImpWndProc_DragInputHandler_::s_WndProcBase_::_1_::dtor$0
 *     _DragInputHandler_CreateInstance_::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_DragInputHandler_DragInputHandler_IExternalDragHost___&__::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@VDragInputHandler@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<DragInputHandler>::~ComPtr<DragInputHandler>(volatile int **a1)
{
  return Microsoft::WRL::ComPtr<DragInputHandler>::InternalRelease(a1);
}
