/*
 * XREFs of ?HandleNotification@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 *     ?GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
signed __int8 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::HandleNotification(
        __int64 a1,
        __int64 a2,
        HKEY a3,
        const char *a4)
{
  signed __int8 result; // al
  __int64 v6; // rcx
  HKEY v7; // r8
  int v8; // eax
  int v9; // eax
  __int64 *v10[4]; // [rsp+28h] [rbp-50h] BYREF
  __int64 *v11[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    result = _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 48), 1, 1);
    if ( result == 1 )
    {
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId(1LL, (__int64)v11, a3);
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDesiredActiveChannelId(v6, (__int64)v10, v7);
      LOBYTE(v8) = std::wstring::compare((_QWORD *)(a1 + 56), v11);
      if ( v8 || (LOBYTE(v9) = std::wstring::compare((_QWORD *)(a1 + 88), v10), v9) )
      {
        std::wstring::operator=((char *)(a1 + 56), (char *)v11);
        std::wstring::operator=((char *)(a1 + 88), (char *)v10);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
          L"Value");
      }
      std::wstring::_Tidy_deallocate((__int64)v10);
      result = std::wstring::_Tidy_deallocate((__int64)v11);
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x3DF,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
             a4);
  }
  return result;
}
