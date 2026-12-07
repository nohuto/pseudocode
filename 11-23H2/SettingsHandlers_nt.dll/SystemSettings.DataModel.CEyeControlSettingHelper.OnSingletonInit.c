/*
 * XREFs of ?OnSingletonInit@CEyeControlSettingHelper@DataModel@SystemSettings@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CEyeControlSettingHelper::OnSingletonInit(
        SystemSettings::DataModel::CEyeControlSettingHelper *this)
{
  int InputDeviceWatcher; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDeviceWatcher = CreateInputDeviceWatcher((__int64)this - 16, 0x4000LL, (__int64)this + 168);
  v2 = InputDeviceWatcher;
  if ( InputDeviceWatcher >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1042LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
    (const char *)(unsigned int)InputDeviceWatcher);
  return v2;
}
