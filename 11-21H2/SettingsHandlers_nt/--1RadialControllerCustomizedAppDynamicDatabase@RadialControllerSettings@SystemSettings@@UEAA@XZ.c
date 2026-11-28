/*
 * XREFs of ??1RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801AA71C
 * Callers:
 *     ??_GRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801AAD90 (--_GRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAPE.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::~RadialControllerCustomizedAppDynamicDatabase(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x35Eu,
    "RadialControllerCustomizedAppDynamicDatabase");
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
    CoTaskMemFree(v2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>((__int64)this);
}
