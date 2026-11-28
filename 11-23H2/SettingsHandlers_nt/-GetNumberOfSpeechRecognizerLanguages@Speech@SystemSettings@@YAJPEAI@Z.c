/*
 * XREFs of ?GetNumberOfSpeechRecognizerLanguages@Speech@SystemSettings@@YAJPEAI@Z @ 0x1800C61B4
 * Callers:
 *     ?get_IsEnabled@CMicrophoneButton@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7E70 (-get_IsEnabled@CMicrophoneButton@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7ED0 (-get_IsEnabled@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSpeechRecognizerSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7F30 (-get_IsEnabled@CSpeechRecognizerSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800258F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UISpeechRecognizerStatics@SpeechRecognition@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISpeechRecognizerStatics@SpeechRecognition@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800C4928 (--$GetActivationFactory@V-$ComPtr@UISpeechRecognizerStatics@SpeechRecognition@Media@Windows@@@WR.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Speech::GetNumberOfSpeechRecognizerLanguages(
        SystemSettings::Speech *this,
        unsigned int *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64 *); // rdi
  int v7; // eax
  __int64 v8; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+48h] [rbp-18h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v14 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Media.SpeechRecognition.SpeechRecognizer",
    0x31u,
    0x30u);
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechRecognition::ISpeechRecognizerStatics>>(
         v11,
         &v14);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v12 = 0LL;
    v5 = v14;
    v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v7 = v6(v5, &v12);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 56LL))(v12, &v13);
      v4 = v7;
      if ( v7 >= 0 )
      {
        *(_DWORD *)this = v13;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        v4 = 0;
        goto LABEL_9;
      }
      v8 = 159LL;
    }
    else
    {
      v8 = 156LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v3);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v4;
}
