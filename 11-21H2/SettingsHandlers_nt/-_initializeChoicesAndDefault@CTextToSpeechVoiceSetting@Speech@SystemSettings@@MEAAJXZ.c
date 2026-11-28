/*
 * XREFs of ?_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ @ 0x1800C7820
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Add@?$CTSimpleArray@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@@@V?$CSimpleArrayStandardCompareHelper@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@@@V?$CSimpleArrayStandardMergeHelper@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@@@@@QEAAJ$$QEAV?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@PEA_K@Z @ 0x1800C42FC (-Add@-$CTSimpleArray@V-$unique_ptr@USChoice@-$CHStringTaggedSpeechPlatformListSetting@URecognize.c)
 *     ?SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CFF84 (-SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV-$basic_string@GU-$char.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::Speech::CTextToSpeechVoiceSetting::_initializeChoicesAndDefault(HSTRING *this)
{
  HRESULT v2; // eax
  HSTRING v3; // rbx
  __int64 v4; // rcx
  int ActivationFactory; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING *); // rsi
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  unsigned int v26; // r14d
  HSTRING *v27; // rax
  HSTRING *v28; // rsi
  int v29; // eax
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, HSTRING *); // rdi
  int v32; // eax
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, HSTRING *); // rdi
  int v35; // eax
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, HSTRING *); // rdi
  int v38; // eax
  void *v39; // r8
  WCHAR *StringRawBuffer; // rax
  unsigned __int64 v41; // r8
  __int64 v42; // rcx
  int v43; // eax
  unsigned int v44; // edi
  __int64 v45; // rcx
  void *v46; // rbx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  void *v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  __int64 v75; // [rsp+48h] [rbp-38h] BYREF
  __int64 v76; // [rsp+50h] [rbp-30h] BYREF
  __int64 v77; // [rsp+58h] [rbp-28h] BYREF
  __int64 v78; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v79; // [rsp+68h] [rbp-18h] BYREF
  INT32 result; // [rsp+6Ch] [rbp-14h] BYREF
  void *Block; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  if ( !*((_BYTE *)this + 248) )
  {
    v75 = 0LL;
    string = 0LL;
    v2 = WindowsCreateStringReference(
           L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
           0x2Fu,
           &hstringHeader,
           &string);
    if ( v2 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
      JUMPOUT(0x1800C8483LL);
    }
    v3 = string;
    v4 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    ActivationFactory = RoGetActivationFactory(v3, &GUID_7d526ecc_7533_4c3f_85be_888c2baeebdc, &v75);
    v6 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x189,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)ActivationFactory);
      v7 = v75;
      if ( v75 )
      {
        v75 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      return v6;
    }
    v76 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v75 + 56LL))(v75, &v76);
    v6 = v9;
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)v9);
      v10 = v76;
      if ( v76 )
      {
        v76 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      v11 = v75;
      if ( v75 )
      {
        v75 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      return v6;
    }
    v12 = v76;
    if ( v76 )
    {
      v13 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v76 + 56LL);
      WindowsDeleteString(this[30]);
      this[30] = 0LL;
      v14 = v13(v12, this + 30);
      v6 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x191,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
          (const char *)(unsigned int)v14);
        v15 = v76;
        if ( v76 )
        {
          v76 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        v16 = v75;
        if ( v75 )
        {
          v75 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        return v6;
      }
    }
    v77 = 0LL;
    v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v75 + 48LL))(v75, &v77);
    v6 = v17;
    if ( ((v17 + 0x80000000) & 0x80000000) == 0 && v17 != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x196,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)v17);
      v18 = v77;
      if ( v77 )
      {
        v77 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v19 = v76;
      if ( v76 )
      {
        v76 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      v20 = v75;
      if ( v75 )
      {
        v75 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      return v6;
    }
    v79 = 0;
    v21 = v77;
    if ( v77 )
    {
      v22 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v77 + 56LL))(v77, &v79);
      v6 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19C,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
          (const char *)(unsigned int)v22);
        v23 = v77;
        if ( v77 )
        {
          v77 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
        v24 = v76;
        if ( v76 )
        {
          v76 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        }
        v25 = v75;
        if ( v75 )
        {
          v75 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        return v6;
      }
      v26 = 0;
      if ( v79 )
      {
        while ( 1 )
        {
          v27 = (HSTRING *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
          v28 = v27;
          if ( v27 )
          {
            *v27 = 0LL;
            v27[1] = 0LL;
            v27[2] = 0LL;
          }
          else
          {
            v28 = 0LL;
          }
          Block = v28;
          if ( !v28 )
            break;
          v78 = 0LL;
          v29 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v77 + 48LL))(v77, v26, &v78);
          v6 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1A5,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
              (const char *)(unsigned int)v29);
            v66 = v78;
            if ( v78 )
            {
              v78 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
            }
            WindowsDeleteString(v28[2]);
            v28[2] = 0LL;
            WindowsDeleteString(v28[1]);
            v28[1] = 0LL;
            WindowsDeleteString(*v28);
            *v28 = 0LL;
            operator delete(v28);
            v67 = v77;
            if ( v77 )
            {
              v77 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
            }
            v68 = v76;
            if ( v76 )
            {
              v76 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
            }
            v69 = v75;
            if ( v75 )
            {
              v75 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
            }
            return v6;
          }
          v30 = v78;
          v31 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v78 + 56LL);
          WindowsDeleteString(v28[1]);
          v28[1] = 0LL;
          v32 = v31(v30, v28 + 1);
          v6 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1A6,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
              (const char *)(unsigned int)v32);
            v62 = v78;
            if ( v78 )
            {
              v78 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
            }
            WindowsDeleteString(v28[2]);
            v28[2] = 0LL;
            WindowsDeleteString(v28[1]);
            v28[1] = 0LL;
            WindowsDeleteString(*v28);
            *v28 = 0LL;
            operator delete(v28);
            v63 = v77;
            if ( v77 )
            {
              v77 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
            }
            v64 = v76;
            if ( v76 )
            {
              v76 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
            }
            v65 = v75;
            if ( v75 )
            {
              v75 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
            }
            return v6;
          }
          v33 = v78;
          v34 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v78 + 48LL);
          WindowsDeleteString(*v28);
          *v28 = 0LL;
          v35 = v34(v33, v28);
          v6 = v35;
          if ( v35 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1A7,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
              (const char *)(unsigned int)v35);
            v58 = v78;
            if ( v78 )
            {
              v78 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
            }
            WindowsDeleteString(v28[2]);
            v28[2] = 0LL;
            WindowsDeleteString(v28[1]);
            v28[1] = 0LL;
            WindowsDeleteString(*v28);
            *v28 = 0LL;
            operator delete(v28);
            v59 = v77;
            if ( v77 )
            {
              v77 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
            }
            v60 = v76;
            if ( v76 )
            {
              v76 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
            }
            v61 = v75;
            if ( v75 )
            {
              v75 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
            }
            return v6;
          }
          v36 = v78;
          v37 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v78 + 64LL);
          WindowsDeleteString(v28[2]);
          v28[2] = 0LL;
          v38 = v37(v36, v28 + 2);
          v6 = v38;
          if ( v38 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1A8,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
              (const char *)(unsigned int)v38);
            v54 = v78;
            if ( v78 )
            {
              v78 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
            }
            WindowsDeleteString(v28[2]);
            v28[2] = 0LL;
            WindowsDeleteString(v28[1]);
            v28[1] = 0LL;
            WindowsDeleteString(*v28);
            *v28 = 0LL;
            operator delete(v28);
            v55 = v77;
            if ( v77 )
            {
              v77 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
            }
            v56 = v76;
            if ( v76 )
            {
              v76 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
            }
            v57 = v75;
            if ( v75 )
            {
              v75 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
            }
            return v6;
          }
          if ( WindowsCompareStringOrdinal(this[30], v28[1], &result) >= 0 && !result )
          {
            StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(v28[2], 0LL);
            *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
            string = (HSTRING)7;
            LOWORD(hstringHeader.Reserved.Reserved1) = 0;
            v41 = -1LL;
            do
              ++v41;
            while ( StringRawBuffer[v41] );
            std::wstring::assign((char **)&hstringHeader, StringRawBuffer, v41);
            SystemSettings::Speech::AddVoicesSingleton::SetDefaultVoiceLanguage(v42, &hstringHeader);
          }
          v43 = CTSimpleArray<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>,4294967294,CTPolicyCoTaskMem<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>>,CSimpleArrayStandardCompareHelper<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>>,CSimpleArrayStandardMergeHelper<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>>>::Add(
                  (__int64)(this + 26),
                  (__int64 *)&Block,
                  v39);
          v44 = v43;
          if ( v43 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1B4,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
              (const char *)(unsigned int)v43);
            v49 = v78;
            if ( v78 )
            {
              v78 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
            }
            v50 = Block;
            if ( Block )
            {
              WindowsDeleteString(*((HSTRING *)Block + 2));
              *((_QWORD *)v50 + 2) = 0LL;
              WindowsDeleteString(*((HSTRING *)v50 + 1));
              *((_QWORD *)v50 + 1) = 0LL;
              WindowsDeleteString(*(HSTRING *)v50);
              *(_QWORD *)v50 = 0LL;
              operator delete(v50);
            }
            v51 = v77;
            if ( v77 )
            {
              v77 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
            }
            v52 = v76;
            if ( v76 )
            {
              v76 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
            }
            v53 = v75;
            if ( v75 )
            {
              v75 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
            }
            return v44;
          }
          v45 = v78;
          if ( v78 )
          {
            v78 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
          }
          v46 = Block;
          if ( Block )
          {
            WindowsDeleteString(*((HSTRING *)Block + 2));
            *((_QWORD *)v46 + 2) = 0LL;
            WindowsDeleteString(*((HSTRING *)v46 + 1));
            *((_QWORD *)v46 + 1) = 0LL;
            WindowsDeleteString(*(HSTRING *)v46);
            *(_QWORD *)v46 = 0LL;
            operator delete(v46);
          }
          if ( ++v26 >= v79 )
            goto LABEL_61;
        }
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A2,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
          (const char *)0x8007000ELL);
        v70 = v77;
        if ( v77 )
        {
          v77 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
        }
        v71 = v76;
        if ( v76 )
        {
          v76 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
        }
        v72 = v75;
        if ( v75 )
        {
          v75 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
        }
        return v6;
      }
LABEL_61:
      v21 = v77;
    }
    *((_BYTE *)this + 248) = 1;
    if ( v21 )
    {
      v77 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v47 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    }
    v48 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
  }
  return 0LL;
}
