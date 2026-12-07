/*
 * XREFs of ??1?$ComPtr@VJointDivider@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _ChromeManager_CreateInstance_::_1_::dtor$0
 *     _CWRLImpWndProc_JointDivider_::s_WndProcBase_::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_ChromeManager_ChromeManager_IUnknown___&__::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@VChromeManager@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<JointDivider>::~ComPtr<JointDivider>(volatile int **a1)
{
  return Microsoft::WRL::ComPtr<ChromeManager>::InternalRelease(a1);
}
