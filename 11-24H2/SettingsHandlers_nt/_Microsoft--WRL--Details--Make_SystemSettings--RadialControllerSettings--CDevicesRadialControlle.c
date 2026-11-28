/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool__::_1_::dtor$2 @ 0x1802BE816
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 */

void __fastcall Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool__::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(*(void **)(a2 + 88));
}
