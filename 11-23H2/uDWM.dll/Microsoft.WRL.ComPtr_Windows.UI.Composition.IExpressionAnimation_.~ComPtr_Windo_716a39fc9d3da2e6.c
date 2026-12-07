/*
 * XREFs of ??1?$ComPtr@UIExpressionAnimation@Composition@UI@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CGlobalLightSet::AddNewRevealAmbientLight_::_1_::dtor$3
 *     _CGlobalLightSet::AddNewSharedDistantLightWithType_::_1_::dtor$3
 *     _CGlobalLightSet::CreateExpressionAnimationFromHoverPointerSource_::_1_::dtor$2
 *     _CProjectedShadowScene::Initialize_::_1_::dtor$2
 *     _CProjectedShadowScene::Initialize_::_1_::dtor$4
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIExpressionAnimation@Composition@UI@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpressionAnimation>::~ComPtr<Windows::UI::Composition::IExpressionAnimation>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpressionAnimation>::InternalRelease(a1);
}
