/*
 * XREFs of ?FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ
 * Callees:
 *     ??4?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::OnecoreVoiceInformation::FetchVoices(__int64 **this)
{
  char v2; // al
  _RTL_CRITICAL_SECTION *v3; // rdi
  int valid; // eax
  _RTL_CRITICAL_SECTION v5; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v7; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_BYTE *)this;
  *(_BYTE *)this = 1;
  if ( !v2 )
  {
    memset(&v5, 0, 24);
    v3 = (_RTL_CRITICAL_SECTION *)(this + 1);
    EnterCriticalSection((LPCRITICAL_SECTION)(this + 1));
    v7 = v3;
    std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::operator=(
      (__int64)&v5,
      this + 6);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
    valid = SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo((__int64 **)&v5);
    if ( valid < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        176LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)valid);
    }
    EnterCriticalSection(v3);
    v7 = v3;
    std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::operator=(
      (__int64)(this + 6),
      (__int64 **)&v5);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
    std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy(&v5);
  }
}
