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
void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::HandleNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rcx
  int v6; // eax
  int v7; // eax
  void *v8[4]; // [rsp+28h] [rbp-50h] BYREF
  void *v9[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 48), 1, 1) == 1 )
    {
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId(1LL, v9);
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDesiredActiveChannelId(v5, v8);
      LOBYTE(v6) = std::wstring::compare((_QWORD *)(a1 + 56), (unsigned __int16 *)v9);
      if ( v6 || (LOBYTE(v7) = std::wstring::compare((_QWORD *)(a1 + 88), (unsigned __int16 *)v8), v7) )
      {
        std::wstring::operator=((char *)(a1 + 56), (char *)v9);
        std::wstring::operator=((char *)(a1 + 88), (char *)v8);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
          L"Value");
      }
      std::wstring::_Tidy_deallocate(v8);
      std::wstring::_Tidy_deallocate(v9);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x38E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      a4);
  }
}
