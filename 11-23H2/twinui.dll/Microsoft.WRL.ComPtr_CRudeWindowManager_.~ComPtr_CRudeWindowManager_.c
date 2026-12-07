/*
 * XREFs of ??1?$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CRudeWindowManager_CRudeWindowManager_IRudeWindowWin32Functions___&__::_1_::dtor$2
 *     _RudeWindowManager_CreateInstance_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CRudeWindowManager>::~ComPtr<CRudeWindowManager>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease(a1);
}
