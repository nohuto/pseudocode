/*
 * XREFs of _lambda_c5bad73058b4167fadc00bcfc86ad84b_::__lambda_c5bad73058b4167fadc00bcfc86ad84b_
 * Callers:
 *     _CAppViewManager::PrepareToSwitch_::_1_::dtor$2
 *     _CAppViewManager::ShowView_::_1_::dtor$2
 *     _CAppViewManager::SwitchViews_::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_c5bad73058b4167fadc00bcfc86ad84b_::__lambda_c5bad73058b4167fadc00bcfc86ad84b_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a1 + 4);
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a1);
}
