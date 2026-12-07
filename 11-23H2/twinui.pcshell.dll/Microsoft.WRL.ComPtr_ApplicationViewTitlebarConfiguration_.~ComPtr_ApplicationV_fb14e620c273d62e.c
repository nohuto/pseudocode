/*
 * XREFs of ??1?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CDesktopPositioner::_CreateTitlebarConfiguration_::_1_::dtor$0
 *     _CloneTitleBarConfiguration_::_1_::dtor$0
 *     _FullScreenPositionerHelpers::CreateTitlebarConfiguration_::_1_::dtor$0
 *     _TabletModePositioner::CreateTitlebarConfiguration_::_1_::dtor$0
 *     _wil::MakeAndInitializeOrThrow_ApplicationViewTitlebarConfiguration__::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration>::~ComPtr<ApplicationViewTitlebarConfiguration>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration>::InternalRelease(a1);
}
