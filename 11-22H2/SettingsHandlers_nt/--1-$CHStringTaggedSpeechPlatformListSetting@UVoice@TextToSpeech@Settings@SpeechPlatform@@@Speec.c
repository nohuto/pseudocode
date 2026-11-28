/*
 * XREFs of ??1?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@UEAA@XZ @ 0x1800C554C
 * Callers:
 *     ??_GCTextToSpeechVoiceSetting@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800C5A50 (--_GCTextToSpeechVoiceSetting@Speech@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800C5618 (--1-$unique_ptr@USChoice@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@.c)
 */

__int64 __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::~CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>(
        SystemSettings::DataModel::CSettingBase *this)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 i; // rsi

  WindowsDeleteString(*((HSTRING *)this + 30));
  *((_QWORD *)this + 30) = 0LL;
  v2 = (unsigned __int64 *)((char *)this + 216);
  if ( *((_QWORD *)this + 26) )
  {
    for ( i = 0LL; i < *v2; ++i )
      std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice>>::~unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice>>(*((_QWORD *)this + 26) + 8 * i);
    CoTaskMemFree(*((LPVOID *)this + 26));
    *((_QWORD *)this + 26) = 0LL;
  }
  *v2 = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
