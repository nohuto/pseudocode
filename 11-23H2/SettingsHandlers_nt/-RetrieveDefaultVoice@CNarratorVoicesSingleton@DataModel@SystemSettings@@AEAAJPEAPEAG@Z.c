/*
 * XREFs of ?RetrieveDefaultVoice@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007C874
 * Callers:
 *     ?GetCurrentActiveVoice@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18007A268 (-GetCurrentActiveVoice@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA-AV-$unique_any_t@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ @ 0x18007A170 (-GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA-AV-$vector@V-$ComPtr@UIV.c)
 *     ?GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ @ 0x18007A770 (-GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVo.c)
 *     ?RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007CA58 (-RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV-$vect.c)
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18007F920 (-_Tidy@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSingleton::RetrieveDefaultVoice(
        SystemSettings::DataModel::CNarratorVoicesSingleton *this,
        unsigned __int16 **a2)
{
  unsigned int UserDefaultUILanguage; // ebx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 result; // rax
  int NlsForm; // eax
  unsigned int v8; // ebx
  PCWSTR StringRawBuffer; // rax
  SystemSettings::DataModel::CNarratorVoicesSingleton *v10; // rcx
  PCWSTR v11; // rbx
  struct SystemSettings::DataModel::OnecoreVoiceInformation *OnecoreVoiceInformation; // rax
  _RTL_CRITICAL_SECTION *CachedVoices; // rax
  __int64 v14; // rcx
  int DefaultVoiceInternal; // ebx
  const char *v16; // r9
  _RTL_CRITICAL_SECTION v17; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING v19; // [rsp+50h] [rbp+8h] BYREF
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF

  v19 = (HSTRING)this;
  UserDefaultUILanguage = dword_180382508;
  if ( !dword_180382508 )
  {
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    dword_180382508 = UserDefaultUILanguage;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = Bcp47FromLcid(UserDefaultUILanguage, &string);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v19 = 0LL;
    WindowsDeleteString(0LL);
    v19 = 0LL;
    NlsForm = Bcp47GetNlsForm(string, &v19);
    v8 = NlsForm;
    if ( NlsForm >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(v19, 0LL);
      v11 = StringRawBuffer;
      try
      {
        OnecoreVoiceInformation = SystemSettings::DataModel::CNarratorVoicesSingleton::GetOnecoreVoiceInformation(v10);
        CachedVoices = SystemSettings::DataModel::OnecoreVoiceInformation::GetCachedVoices(
                         (__int64)OnecoreVoiceInformation,
                         &v17);
        DefaultVoiceInternal = SystemSettings::DataModel::CNarratorVoicesSingleton::RetrieveDefaultVoiceInternal(
                                 v14,
                                 CachedVoices,
                                 v11,
                                 a2);
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy(&v17);
        if ( DefaultVoiceInternal >= 0 )
        {
          WindowsDeleteString(v19);
          v19 = 0LL;
          WindowsDeleteString(string);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x225,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
            (const char *)(unsigned int)DefaultVoiceInternal);
          WindowsDeleteString(v19);
          v19 = 0LL;
          WindowsDeleteString(string);
          result = (unsigned int)DefaultVoiceInternal;
        }
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x228,
                               (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                               v16);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x220,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)NlsForm);
      WindowsDeleteString(v19);
      v19 = 0LL;
      WindowsDeleteString(string);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v4);
    WindowsDeleteString(string);
    return v5;
  }
  return result;
}
