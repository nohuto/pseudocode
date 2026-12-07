/*
 * XREFs of ??1LaunchSettingsPageHandler@@EEAA@XZ
 * Callers:
 *     ??_GLaunchSettingsPageHandler@@EEAAPEAXI@Z
 * Callees:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall LaunchSettingsPageHandler::~LaunchSettingsPageHandler(LaunchSettingsPageHandler *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
  *((_DWORD *)this + 35) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((LaunchSettingsPageHandler *)((char *)this + 8));
}
