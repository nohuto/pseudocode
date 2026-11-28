/*
 * XREFs of _Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::Input::CInputTouchpadResetAction_SystemSettings::Input::CInputTouchpadResetAction__::_1_::dtor$1 @ 0x1802C638E
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::Input::CInputTouchpadResetAction_SystemSettings::Input::CInputTouchpadResetAction__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(*(void **)(a2 + 80));
}
