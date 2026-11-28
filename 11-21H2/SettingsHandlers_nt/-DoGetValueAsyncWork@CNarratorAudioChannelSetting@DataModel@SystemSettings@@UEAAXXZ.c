/*
 * XREFs of ?DoGetValueAsyncWork@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180078640
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180079644 (-GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic.c)
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800799B4 (-GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this)
{
  HRESULT v2; // eax
  __int64 v3; // rcx
  __int64 DisplayedChannelId; // rsi
  char **v5; // rbx
  unsigned __int64 v6; // rdx
  __int64 DesiredActiveChannelId; // rsi
  unsigned int v8; // r8d
  char **v9; // rbx
  unsigned __int64 v10; // rdx
  unsigned int v11; // r8d
  const char *v12; // r9
  int v13; // [rsp+20h] [rbp-48h]
  char *v14[3]; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = CoInitializeEx(0LL, 2u);
  try
  {
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        4335LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        (const char *)(unsigned int)v2,
        v13);
    DisplayedChannelId = SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId(retaddr, v14);
    v5 = (char **)((char *)this + 272);
    if ( (SystemSettings::DataModel::CNarratorAudioChannelSetting *)((char *)this + 272) != (SystemSettings::DataModel::CNarratorAudioChannelSetting *)DisplayedChannelId )
    {
      v6 = *((_QWORD *)this + 37);
      if ( v6 >= 8 )
        std::_Deallocate<16,0>(*v5, 2 * v6 + 2);
      *((_QWORD *)this + 36) = 0LL;
      *((_QWORD *)this + 37) = 7LL;
      *(_WORD *)v5 = 0;
      *(_OWORD *)v5 = *(_OWORD *)DisplayedChannelId;
      *((_OWORD *)this + 18) = *(_OWORD *)(DisplayedChannelId + 16);
      *(_QWORD *)(DisplayedChannelId + 16) = 0LL;
      *(_QWORD *)(DisplayedChannelId + 24) = 7LL;
      *(_WORD *)DisplayedChannelId = 0;
    }
    if ( v15 >= 8 )
      std::_Deallocate<16,0>(v14[0], 2 * v15 + 2);
    DesiredActiveChannelId = SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDesiredActiveChannelId(v3, v14);
    v9 = (char **)((char *)this + 304);
    if ( (SystemSettings::DataModel::CNarratorAudioChannelSetting *)((char *)this + 304) != (SystemSettings::DataModel::CNarratorAudioChannelSetting *)DesiredActiveChannelId )
    {
      v10 = *((_QWORD *)this + 41);
      if ( v10 >= 8 )
        std::_Deallocate<16,0>(*v9, 2 * v10 + 2);
      *((_QWORD *)this + 40) = 0LL;
      *((_QWORD *)this + 41) = 7LL;
      *(_WORD *)v9 = 0;
      *(_OWORD *)v9 = *(_OWORD *)DesiredActiveChannelId;
      *((_OWORD *)this + 20) = *(_OWORD *)(DesiredActiveChannelId + 16);
      *(_QWORD *)(DesiredActiveChannelId + 16) = 0LL;
      *(_QWORD *)(DesiredActiveChannelId + 24) = 7LL;
      *(_WORD *)DesiredActiveChannelId = 0;
    }
    if ( v15 >= 8 )
      std::_Deallocate<16,0>(v14[0], 2 * v15 + 2);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues", v8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v11);
    CoUninitialize();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x33D,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      v12);
  }
}
