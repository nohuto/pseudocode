/*
 * XREFs of ??1ShellModePreference@ShellMode@SystemSettings@@UEAA@XZ @ 0x180099A08
 * Callers:
 *     ??_GShellModeConfig@ShellMode@SystemSettings@@UEAAPEAXI@Z @ 0x180099B60 (--_GShellModeConfig@ShellMode@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000C6C0 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall SystemSettings::ShellMode::ShellModePreference::~ShellModePreference(
        SystemSettings::ShellMode::ShellModePreference *this)
{
  `eh vector destructor iterator'(
    (char *)this + 208,
    24LL,
    3LL,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>::~NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
