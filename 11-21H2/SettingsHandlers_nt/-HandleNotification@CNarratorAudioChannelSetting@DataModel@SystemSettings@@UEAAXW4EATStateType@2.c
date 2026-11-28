/*
 * XREFs of ?HandleNotification@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007AAE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18004C580 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180079644 (-GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic.c)
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800799B4 (-GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::HandleNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // r8d
  const char *v7; // r9
  void **v8; // rdx
  void **v9; // rdx
  void *v10[2]; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v11; // [rsp+38h] [rbp-40h]
  unsigned __int64 v12; // [rsp+40h] [rbp-38h]
  void *Src[3]; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int64 v14; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 48), 1, 1) == 1 )
  {
    try
    {
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId(1LL, (__int64)Src, a3);
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDesiredActiveChannelId(v4, (__int64)v10, v5);
      if ( (unsigned int)std::wstring::compare((char *)(a1 + 56), Src)
        || (unsigned int)std::wstring::compare((char *)(a1 + 88), v10) )
      {
        if ( (void **)(a1 + 56) != Src )
        {
          v8 = Src;
          if ( v14 >= 8 )
            v8 = (void **)Src[0];
          std::wstring::assign((char **)(a1 + 56), v8, (unsigned __int64)Src[2]);
        }
        if ( (void **)(a1 + 88) != v10 )
        {
          v9 = v10;
          if ( v12 >= 8 )
            v9 = (void **)v10[0];
          std::wstring::assign((char **)(a1 + 88), v9, v11);
        }
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
          L"Value",
          v6);
      }
      if ( v12 >= 8 )
        std::_Deallocate<16,0>((char *)v10[0], 2 * v12 + 2);
      v11 = 0LL;
      v12 = 7LL;
      LOWORD(v10[0]) = 0;
      if ( v14 >= 8 )
        std::_Deallocate<16,0>((char *)Src[0], 2 * v14 + 2);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x361,
        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        v7);
    }
  }
}
