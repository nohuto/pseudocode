/*
 * XREFs of ?_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ @ 0x1800C6CF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z @ 0x180027BD8 (--$_Emplace_reallocate@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vecto.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Add@?$CTSimpleArray@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@@@V?$CSimpleArrayStandardCompareHelper@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@@@V?$CSimpleArrayStandardMergeHelper@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@@@@@QEAAJ$$QEAV?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@PEA_K@Z @ 0x1800C42FC (-Add@-$CTSimpleArray@V-$unique_ptr@USChoice@-$CHStringTaggedSpeechPlatformListSetting@URecognize.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::Speech::CSpeechRecognizerSetting::_initializeChoicesAndDefault(HSTRING *this)
{
  HRESULT v2; // eax
  HSTRING v3; // rbx
  __int64 v4; // rcx
  int ActivationFactory; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING *); // rsi
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // r14d
  HSTRING *v26; // rax
  HSTRING *v27; // rsi
  int v28; // eax
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, HSTRING *); // rdi
  int v31; // eax
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, HSTRING *); // rdi
  int v34; // eax
  WCHAR *StringRawBuffer; // rax
  unsigned __int64 v36; // r8
  void *v37; // r8
  int v38; // eax
  unsigned int v39; // edi
  __int64 v40; // rcx
  void *v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  void *v46; // rbx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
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
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v67; // [rsp+48h] [rbp-38h] BYREF
  __int64 v68; // [rsp+50h] [rbp-30h] BYREF
  __int64 v69; // [rsp+58h] [rbp-28h] BYREF
  __int64 v70; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v71; // [rsp+68h] [rbp-18h] BYREF
  void *Block; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  if ( !*((_BYTE *)this + 248) )
  {
    v67 = 0LL;
    string[0] = 0LL;
    v2 = WindowsCreateStringReference(
           L"Windows.Media.SpeechRecognition.SpeechRecognizer",
           0x30u,
           &hstringHeader,
           string);
    if ( v2 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
      JUMPOUT(0x1800C7813LL);
    }
    v3 = string[0];
    v4 = v67;
    if ( v67 )
    {
      v67 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    ActivationFactory = RoGetActivationFactory(v3, &GUID_87a35eac_a7dc_4b0b_bcc9_24f47c0b7ebf, &v67);
    v6 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)ActivationFactory);
      v7 = v67;
      if ( v67 )
      {
        v67 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      return v6;
    }
    v68 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v67 + 48LL))(v67, &v68);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x101,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v9);
      v10 = v68;
      if ( v68 )
      {
        v68 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      v11 = v67;
      if ( v67 )
      {
        v67 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      return v6;
    }
    v12 = v68;
    if ( v68 )
    {
      v13 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v68 + 48LL);
      WindowsDeleteString(this[30]);
      this[30] = 0LL;
      v14 = v13(v12, this + 30);
      v6 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x105,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
          (const char *)(unsigned int)v14);
        v15 = v68;
        if ( v68 )
        {
          v68 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        v16 = v67;
        if ( v67 )
        {
          v67 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        return v6;
      }
    }
    v69 = 0LL;
    v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v67 + 64LL))(v67, &v69);
    v6 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x109,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v17);
      v18 = v69;
      if ( v69 )
      {
        v69 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v19 = v68;
      if ( v68 )
      {
        v68 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      v20 = v67;
      if ( v67 )
      {
        v67 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      return v6;
    }
    v21 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v69 + 56LL))(v69, &v71);
    v6 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v21);
      v22 = v69;
      if ( v69 )
      {
        v69 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v23 = v68;
      if ( v68 )
      {
        v68 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      v24 = v67;
      if ( v67 )
      {
        v67 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      return v6;
    }
    v25 = 0;
    if ( v71 )
    {
      while ( 1 )
      {
        v26 = (HSTRING *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        v27 = v26;
        if ( v26 )
        {
          *v26 = 0LL;
          v26[1] = 0LL;
          v26[2] = 0LL;
        }
        else
        {
          v27 = 0LL;
        }
        Block = v27;
        if ( !v27 )
          break;
        v70 = 0LL;
        v28 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v69 + 48LL))(v69, v25, &v70);
        v6 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x114,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
            (const char *)(unsigned int)v28);
          v58 = v70;
          if ( v70 )
          {
            v70 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
          }
          WindowsDeleteString(v27[2]);
          v27[2] = 0LL;
          WindowsDeleteString(v27[1]);
          v27[1] = 0LL;
          WindowsDeleteString(*v27);
          *v27 = 0LL;
          operator delete(v27);
          v59 = v69;
          if ( v69 )
          {
            v69 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
          }
          v60 = v68;
          if ( v68 )
          {
            v68 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
          }
          v61 = v67;
          if ( v67 )
          {
            v67 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
          }
          return v6;
        }
        v29 = v70;
        v30 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v70 + 56LL);
        WindowsDeleteString(*v27);
        *v27 = 0LL;
        v31 = v30(v29, v27);
        v6 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x115,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
            (const char *)(unsigned int)v31);
          v54 = v70;
          if ( v70 )
          {
            v70 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
          }
          WindowsDeleteString(v27[2]);
          v27[2] = 0LL;
          WindowsDeleteString(v27[1]);
          v27[1] = 0LL;
          WindowsDeleteString(*v27);
          *v27 = 0LL;
          operator delete(v27);
          v55 = v69;
          if ( v69 )
          {
            v69 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
          }
          v56 = v68;
          if ( v68 )
          {
            v68 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
          }
          v57 = v67;
          if ( v67 )
          {
            v67 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
          }
          return v6;
        }
        v32 = v70;
        v33 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v70 + 48LL);
        WindowsDeleteString(v27[1]);
        v27[1] = 0LL;
        v34 = v33(v32, v27 + 1);
        v6 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x116,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
            (const char *)(unsigned int)v34);
          v50 = v70;
          if ( v70 )
          {
            v70 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
          }
          WindowsDeleteString(v27[2]);
          v27[2] = 0LL;
          WindowsDeleteString(v27[1]);
          v27[1] = 0LL;
          WindowsDeleteString(*v27);
          *v27 = 0LL;
          operator delete(v27);
          v51 = v69;
          if ( v69 )
          {
            v69 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
          }
          v52 = v68;
          if ( v68 )
          {
            v68 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
          }
          v53 = v67;
          if ( v67 )
          {
            v67 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
          }
          return v6;
        }
        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(v27[1], 0LL);
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
        string[0] = (HSTRING)7;
        LOWORD(hstringHeader.Reserved.Reserved1) = 0;
        v36 = -1LL;
        do
          ++v36;
        while ( StringRawBuffer[v36] );
        std::wstring::assign((char **)&hstringHeader, StringRawBuffer, v36);
        string[1] = (HSTRING)&hstringHeader;
        if ( *((_QWORD *)&xmmword_18033CDB0 + 1) == qword_18033CDC0 )
        {
          std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(
            (__int64 *)&xmmword_18033CDB0,
            *((__int64 *)&xmmword_18033CDB0 + 1),
            (__int64)&hstringHeader);
        }
        else
        {
          std::wstring::wstring(*((_QWORD **)&xmmword_18033CDB0 + 1), (__int64)&hstringHeader);
          *((_QWORD *)&xmmword_18033CDB0 + 1) += 32LL;
        }
        if ( string[0] >= (HSTRING)8 )
          std::_Deallocate<16,0>((char *)hstringHeader.Reserved.Reserved1, 2 * (__int64)string[0] + 2);
        v38 = CTSimpleArray<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>,4294967294,CTPolicyCoTaskMem<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>>,CSimpleArrayStandardCompareHelper<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>>,CSimpleArrayStandardMergeHelper<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>>>::Add(
                (__int64)(this + 26),
                (__int64 *)&Block,
                v37);
        v39 = v38;
        if ( v38 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11A,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
            (const char *)(unsigned int)v38);
          v45 = v70;
          if ( v70 )
          {
            v70 = 0LL;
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
          v47 = v69;
          if ( v69 )
          {
            v69 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
          }
          v48 = v68;
          if ( v68 )
          {
            v68 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
          }
          v49 = v67;
          if ( v67 )
          {
            v67 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
          }
          return v39;
        }
        v40 = v70;
        if ( v70 )
        {
          v70 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
        }
        v41 = Block;
        if ( Block )
        {
          WindowsDeleteString(*((HSTRING *)Block + 2));
          *((_QWORD *)v41 + 2) = 0LL;
          WindowsDeleteString(*((HSTRING *)v41 + 1));
          *((_QWORD *)v41 + 1) = 0LL;
          WindowsDeleteString(*(HSTRING *)v41);
          *(_QWORD *)v41 = 0LL;
          operator delete(v41);
        }
        if ( ++v25 >= v71 )
          goto LABEL_59;
      }
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x111,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)0x8007000ELL);
      v62 = v69;
      if ( v69 )
      {
        v69 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
      }
      v63 = v68;
      if ( v68 )
      {
        v68 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
      }
      v64 = v67;
      if ( v67 )
      {
        v67 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
      }
      return v6;
    }
LABEL_59:
    *((_BYTE *)this + 248) = 1;
    v42 = v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    v43 = v68;
    if ( v68 )
    {
      v68 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    v44 = v67;
    if ( v67 )
    {
      v67 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
  }
  return 0LL;
}
