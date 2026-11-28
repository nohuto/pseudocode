/*
 * XREFs of std::_Func_impl_no_alloc__lambda_68c6463c4b8047899deeeaa0916c17d5__void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_Do_call @ 0x1801C8830
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1801C2E58 (--4-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_68c6463c4b8047899deeeaa0916c17d5__void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::operator=(
    (_QWORD *)(*(_QWORD *)(a1 + 8) + 328LL),
    a2);
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 176LL));
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0xBFu,
    "OnSingletonInit: RadialControllerSettingsCache loaded.");
}
