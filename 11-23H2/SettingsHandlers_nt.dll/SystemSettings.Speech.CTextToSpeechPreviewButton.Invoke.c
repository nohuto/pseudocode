/*
 * XREFs of ?Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UIMediaElement@Controls@Xaml@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIMediaElement@Controls@Xaml@UI@1@@Z
 *     ??$ActivateInstance@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@23@V_lambda_24e9a080d96d124558c02ab28db0e3f4_@@@@YAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@$$QEAV_lambda_24e9a080d96d124558c02ab28db0e3f4_@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Speech::CTextToSpeechPreviewButton::Invoke(
        SystemSettings::Speech::CTextToSpeechPreviewButton *this,
        HWND a2)
{
  RTL_SRWLOCK *v3; // rdi
  __int64 v4; // rbx
  int v5; // ebx
  __int64 v6; // rdx
  char *v7; // r15
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rsi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING *); // rsi
  HSTRING *StringRawBuffer; // rbx
  PCWSTR v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rsi
  __int64 (__fastcall *v22)(__int64, HSTRING, char *); // rbx
  RTL_SRWLOCK v24; // [rsp+20h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-31h] BYREF
  __int64 v26; // [rsp+40h] [rbp-19h]
  HSTRING v27; // [rsp+48h] [rbp-11h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-9h] BYREF
  HSTRING v29; // [rsp+58h] [rbp-1h] BYREF
  __int64 v30; // [rsp+60h] [rbp+7h] BYREF
  HSTRING string; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v32; // [rsp+70h] [rbp+17h] BYREF
  PVOID Ptr; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v3 = (RTL_SRWLOCK *)((char *)this + 216);
  if ( *((_QWORD *)this + 27)
    || (v26 = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.UI.Xaml.Controls.MediaElement",
          0x26u,
          0x25u),
        v4 = v26,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v3),
        v5 = Windows::Foundation::ActivateInstance<Windows::UI::Xaml::Controls::IMediaElement>(v4, v3),
        v5 >= 0) )
  {
    v7 = (char *)this + 224;
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
      0x30u,
      0x2Fu);
    v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::ISpeechSynthesizer>>(
           v26,
           (__int64 *)this + 28);
    if ( v5 < 0 )
    {
      v6 = 553LL;
      goto LABEL_4;
    }
    string = 0LL;
    v29 = 0LL;
    v32 = 0LL;
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
      0x30u,
      0x2Fu);
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IInstalledVoicesStatic>>(
           v26,
           &v32);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        561LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v8);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
LABEL_31:
      WindowsDeleteString(v29);
      v29 = 0LL;
      WindowsDeleteString(string);
      return (unsigned int)v5;
    }
    v28 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v32 + 56LL))(
           v32,
           &v28);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 563LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v9);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      goto LABEL_20;
    }
    v11 = v28;
    v12 = (*v28)[6];
    WindowsDeleteString(string);
    string = 0LL;
    v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))v12)(v11, &string);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 564LL;
      goto LABEL_11;
    }
    v30 = 0LL;
    v13 = Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>::As<Windows::Media::SpeechSynthesis::Internal::IVoiceInformationAllProperties>(
            &v28,
            &v30);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 566LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      goto LABEL_19;
    }
    v15 = v30;
    v16 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v30 + 48LL);
    WindowsDeleteString(v29);
    v29 = 0LL;
    v13 = v16(v15, &v29);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 567LL;
      goto LABEL_18;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v27 = 0LL;
    StringRawBuffer = (HSTRING *)WindowsGetStringRawBuffer(string, 0LL);
    WindowsDeleteString(v27);
    v27 = 0LL;
    v18 = WindowsGetStringRawBuffer(v29, 0LL);
    v19 = SystemSettings::DataModel::FormatMessageArgAllocHString(v18, &v27, StringRawBuffer);
    v5 = v19;
    if ( v19 >= 0 )
    {
      v21 = *(_QWORD *)v7;
      v22 = *(__int64 (__fastcall **)(__int64, HSTRING, char *))(**(_QWORD **)v7 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
      v19 = v22(v21, v27, (char *)this + 232);
      v5 = v19;
      if ( v19 >= 0 )
      {
        Ptr = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v3);
        Ptr = v3->Ptr;
        v24.Ptr = Ptr;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v24);
        v5 = StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *>,Windows::Foundation::IAsyncOperation<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *>,_lambda_24e9a080d96d124558c02ab28db0e3f4_>(
               *((_QWORD *)this + 29),
               (__int64 *)&v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        if ( v5 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
          WindowsDeleteString(v27);
          v5 = 0;
          goto LABEL_30;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          595LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
          (const char *)(unsigned int)v5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
LABEL_24:
        WindowsDeleteString(v27);
LABEL_30:
        v27 = 0LL;
        goto LABEL_31;
      }
      v20 = 578LL;
    }
    else
    {
      v20 = 574LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_24;
  }
  v6 = 547LL;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
