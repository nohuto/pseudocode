/*
 * XREFs of std::_Func_impl_no_alloc__lambda_9348291e75054aa5927b964b0001f02b__void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Do_call @ 0x1801FCE40
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1801F812C (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x1801F982C (SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_9348291e75054aa5927b964b0001f02b__void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=(*(_QWORD *)(a1 + 8) + 184LL, a2);
  SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled(*(_QWORD *)(a1 + 8) + 184LL);
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 168LL));
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0xB8u,
    "OnSingletonInit: RadialControllerSettings loaded.",
    a5);
}
