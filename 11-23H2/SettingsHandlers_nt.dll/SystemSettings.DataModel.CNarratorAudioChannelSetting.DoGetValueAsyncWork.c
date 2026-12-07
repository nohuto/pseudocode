/*
 * XREFs of ?DoGetValueAsyncWork@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z
 *     ?GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this)
{
  __int64 v2; // rcx
  HKEY v3; // r8
  __int64 DisplayedChannelId; // rax
  __int64 v5; // rcx
  HKEY v6; // r8
  __int64 DesiredActiveChannelId; // rax
  const char *v8; // r9
  char v9; // al
  _BYTE v10[8]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v11[32]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    wil::CoInitializeEx(v10);
    DisplayedChannelId = SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId(
                           v2,
                           (__int64)v11,
                           v3);
    std::wstring::operator=((_OWORD *)this + 17, DisplayedChannelId);
    std::wstring::_Tidy_deallocate((__int64)v11);
    DesiredActiveChannelId = SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDesiredActiveChannelId(
                               v5,
                               (__int64)v11,
                               v6);
    std::wstring::operator=((_OWORD *)this + 19, DesiredActiveChannelId);
    std::wstring::_Tidy_deallocate((__int64)v11);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    v9 = v10[0];
    v10[0] = 0;
    if ( v9 )
    {
      CoUninitialize();
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3BB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      v8);
  }
}
