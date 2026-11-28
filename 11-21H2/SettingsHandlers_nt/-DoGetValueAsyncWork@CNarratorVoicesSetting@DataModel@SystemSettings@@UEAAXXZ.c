/*
 * XREFs of ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180078800
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@0@@Z @ 0x180075660 (--$_Destroy_range@V-$allocator@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo @ 0x180078ECC (SystemSettings--DataModel--_anonymous_namespace_--FilterValidOnecoreVoiceInfo.c)
 *     ?_Copy_assign@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x18007CB08 (-_Copy_assign@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsof.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007D1F0 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007DE84 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CNarratorVoicesSetting *this)
{
  int v2; // eax
  char v3; // al
  int valid; // eax
  char *v5; // rbx
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  wil::details::runtime_init_wrapper *v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    *(char **)(*((_QWORD *)this + 11) + 24LL),
    (__int64)this + 216);
  v2 = RoInitialize(1LL);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      4363LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)(unsigned int)v2,
      v10);
  v3 = *((_BYTE *)this + 304);
  *((_BYTE *)this + 304) = 1;
  if ( !v3 )
  {
    v10 = 0LL;
    v11 = 0LL;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
    if ( &v10 != (__int128 *)((char *)this + 352) )
      std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Copy_assign(
        &v10,
        (char *)this + 352);
    if ( this != (SystemSettings::DataModel::CNarratorVoicesSetting *)-312LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
    valid = SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo(&v10);
    if ( valid < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)valid);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
    if ( (__int128 *)((char *)this + 352) != &v10 )
      std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Copy_assign(
        (char *)this + 352,
        &v10);
    if ( this != (SystemSettings::DataModel::CNarratorVoicesSetting *)-312LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
    v5 = (char *)v10;
    if ( (_QWORD)v10 )
    {
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
        (__int64 *)v10,
        *((__int64 **)&v10 + 1));
      std::_Deallocate<16,0>(v5, (v11 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF8uLL);
    }
  }
  SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList(this);
  SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(this, 0LL);
  *((_DWORD *)this + 62) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues", v6);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v7);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled", v8);
  RoUninitialize(v9);
}
