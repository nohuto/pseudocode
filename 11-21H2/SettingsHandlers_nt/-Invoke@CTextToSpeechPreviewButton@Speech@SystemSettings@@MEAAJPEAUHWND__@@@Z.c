/*
 * XREFs of ?Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800C5BC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180074DFC (--$ActivateInstance@V-$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@.c)
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x180089A9C (-FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ.c)
 *     ??$StartOperationAndThen@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@V_lambda_24e9a080d96d124558c02ab28db0e3f4_@@@@YAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@$$QEAV_lambda_24e9a080d96d124558c02ab28db0e3f4_@@@Z @ 0x1800C39AC (--$StartOperationAndThen@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@V_lambda_24e9a.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall SystemSettings::Speech::CTextToSpeechPreviewButton::Invoke(
        SystemSettings::Speech::CTextToSpeechPreviewButton *this,
        HWND a2)
{
  _QWORD *v3; // rsi
  HRESULT v4; // eax
  HSTRING v5; // rbx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  char *v10; // r15
  HRESULT v11; // eax
  HRESULT v12; // eax
  HSTRING v13; // rbx
  __int64 v14; // rcx
  int ActivationFactory; // eax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, HSTRING *); // rdi
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, HSTRING *); // rdi
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  HSTRING *StringRawBuffer; // rbx
  PCWSTR v39; // rax
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64, HSTRING, char *); // r15
  __int64 *v44; // rdi
  __int64 v45; // rcx
  __int64 v46; // rbx
  int v47; // edi
  __int64 v48; // rcx
  __int64 v49; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-39h] BYREF
  HSTRING string; // [rsp+38h] [rbp-21h] BYREF
  __int64 v52; // [rsp+40h] [rbp-19h] BYREF
  __int64 v53; // [rsp+48h] [rbp-11h] BYREF
  __int64 v54; // [rsp+50h] [rbp-9h] BYREF
  HSTRING v55; // [rsp+58h] [rbp-1h] BYREF
  __int64 v56; // [rsp+60h] [rbp+7h] BYREF
  HSTRING v57; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING v58; // [rsp+70h] [rbp+17h] BYREF
  __int64 v59; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v3 = (_QWORD *)((char *)this + 216);
  if ( !*((_QWORD *)this + 27) )
  {
    string = 0LL;
    v4 = WindowsCreateStringReference(L"Windows.UI.Xaml.Controls.MediaElement", 0x25u, &hstringHeader, &string);
    if ( v4 < 0 )
      goto LABEL_81;
    v5 = string;
    v6 = *v3;
    if ( *v3 )
    {
      *v3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    *v3 = 0LL;
    v7 = RoActivateInstance(v5, &v56);
    if ( v7 >= 0 )
    {
      if ( *(_QWORD *)&GUID_a38ed2cf_13de_4299_ade2_ae18f74ed353.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
        && *(_QWORD *)GUID_a38ed2cf_13de_4299_ade2_ae18f74ed353.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
      {
        *v3 = v56;
      }
      else
      {
        v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v56)(
               v56,
               &GUID_a38ed2cf_13de_4299_ade2_ae18f74ed353,
               v3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
      }
    }
    if ( v7 < 0 )
    {
      v8 = 547LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
  }
  v10 = (char *)this + 224;
  string = 0LL;
  v11 = WindowsCreateStringReference(L"Windows.Media.SpeechSynthesis.SpeechSynthesizer", 0x2Fu, &hstringHeader, &string);
  if ( v11 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
    JUMPOUT(0x1800C63C7LL);
  }
  v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::ISpeechSynthesizer>>(
         (__int64)string,
         (__int64 *)this + 28);
  if ( v7 < 0 )
  {
    v8 = 553LL;
    goto LABEL_12;
  }
  v58 = 0LL;
  v57 = 0LL;
  v53 = 0LL;
  string = 0LL;
  v12 = WindowsCreateStringReference(L"Windows.Media.SpeechSynthesis.SpeechSynthesizer", 0x2Fu, &hstringHeader, &string);
  if ( v12 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12);
LABEL_81:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    __debugbreak();
  }
  v13 = string;
  v14 = v53;
  if ( v53 )
  {
    v53 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  ActivationFactory = RoGetActivationFactory(v13, &GUID_7d526ecc_7533_4c3f_85be_888c2baeebdc, &v53);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x231,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)ActivationFactory);
    v16 = v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    goto LABEL_76;
  }
  v54 = 0LL;
  v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v53 + 56LL))(v53, &v54);
  v7 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x233,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v17);
    v18 = v54;
    if ( v54 )
    {
      v54 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v19 = v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    goto LABEL_76;
  }
  v20 = v54;
  v21 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v54 + 48LL);
  WindowsDeleteString(v58);
  v58 = 0LL;
  v22 = v21(v20, &v58);
  v7 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x234,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v22);
    v23 = v54;
    if ( v54 )
    {
      v54 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    v24 = v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    goto LABEL_76;
  }
  v56 = 0LL;
  v25 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v54)(
          v54,
          &GUID_f0626d83_e091_4e62_945d_aad32eed512a,
          &v56);
  v7 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x236,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v25);
    v26 = v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    v27 = v54;
    if ( v54 )
    {
      v54 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v28 = v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    goto LABEL_76;
  }
  v29 = v56;
  v30 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v56 + 48LL);
  WindowsDeleteString(v57);
  v57 = 0LL;
  v31 = v30(v29, &v57);
  v7 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x237,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v31);
    v32 = v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    v33 = v54;
    if ( v54 )
    {
      v54 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    v34 = v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    goto LABEL_76;
  }
  v35 = v56;
  if ( v56 )
  {
    v56 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  v36 = v54;
  if ( v54 )
  {
    v54 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  v37 = v53;
  if ( v53 )
  {
    v53 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
  v55 = 0LL;
  StringRawBuffer = (HSTRING *)WindowsGetStringRawBuffer(v58, 0LL);
  WindowsDeleteString(v55);
  v55 = 0LL;
  v39 = WindowsGetStringRawBuffer(v57, 0LL);
  v40 = SystemSettings::DataModel::FormatMessageArgAllocHString(v39, &v55, StringRawBuffer);
  v7 = v40;
  if ( v40 < 0 )
  {
    v41 = 574LL;
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v41,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v40);
    WindowsDeleteString(v55);
LABEL_75:
    v55 = 0LL;
LABEL_76:
    WindowsDeleteString(v57);
    v57 = 0LL;
    WindowsDeleteString(v58);
    return (unsigned int)v7;
  }
  v42 = *(_QWORD *)v10;
  v43 = *(__int64 (__fastcall **)(__int64, HSTRING, char *))(**(_QWORD **)v10 + 48LL);
  v44 = (__int64 *)((char *)this + 232);
  v45 = *((_QWORD *)this + 29);
  if ( v45 )
  {
    *v44 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
  }
  v40 = v43(v42, v55, (char *)this + 232);
  v7 = v40;
  if ( v40 < 0 )
  {
    v41 = 578LL;
    goto LABEL_60;
  }
  v59 = 0LL;
  v46 = *v3;
  if ( *v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v46 + 8LL))(*v3);
    v46 = *v3;
  }
  v59 = v46;
  v52 = v46;
  if ( v46 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 8LL))(v46);
  v47 = StartOperationAndThen<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *,_lambda_24e9a080d96d124558c02ab28db0e3f4_>(
          *v44,
          &v52);
  if ( v46 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
  if ( v47 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x253,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v47);
    v48 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    WindowsDeleteString(v55);
    v7 = v47;
    goto LABEL_75;
  }
  v49 = v59;
  if ( v59 )
  {
    v59 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  }
  WindowsDeleteString(v55);
  v55 = 0LL;
  WindowsDeleteString(v57);
  v57 = 0LL;
  WindowsDeleteString(v58);
  return 0LL;
}
