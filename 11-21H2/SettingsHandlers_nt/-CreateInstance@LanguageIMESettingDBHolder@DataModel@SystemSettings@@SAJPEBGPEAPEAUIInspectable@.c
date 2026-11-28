/*
 * XREFs of ?CreateInstance@LanguageIMESettingDBHolder@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800EC4BC
 * Callers:
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800ECC04 (-CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODD.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1800EBC84 (-CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable.c)
 *     ?CreateInstance@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1800EBDC4 (-CreateInstance@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1800EBF04 (-CreateInstance@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectab.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1800EC044 (-CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectab.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1800EC184 (-CreateInstance@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@.c)
 *     ?CreateInstance@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1800EC2C4 (-CreateInstance@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::DataModel::LanguageIMESettingDBHolder::CreateInstance(
        LPCWCH lpString1,
        struct IInspectable **a2)
{
  HRESULT v4; // eax
  int ActivationFactory; // eax
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  int v17; // eax
  int v18; // ebx
  __int64 v19; // r12
  int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  const WCHAR *v22; // r15
  _QWORD *v23; // rax
  _QWORD *v24; // rdi
  __int64 v25; // rbx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-88h]
  struct IInspectable *v27; // [rsp+30h] [rbp-78h] BYREF
  __int64 v28; // [rsp+38h] [rbp-70h] BYREF
  __int64 v29; // [rsp+40h] [rbp-68h] BYREF
  const WCHAR *v30; // [rsp+48h] [rbp-60h] BYREF
  HSTRING_HEADER v31; // [rsp+50h] [rbp-58h] BYREF
  HSTRING v32; // [rsp+68h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v30 = lpString1;
  v29 = 0LL;
  v32 = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.Internal.InputSettings.ImeSettingsDatabase", 0x32u, &v31, &v32);
  try
  {
    if ( v4 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
      goto LABEL_65;
    }
    ActivationFactory = RoGetActivationFactory(v32, &GUID_10341d45_e50c_5842_9d06_b69c17263764, &v29);
    v7 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFD,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)ActivationFactory);
      if ( v29 )
        (*(void (**)(void))(*(_QWORD *)v29 + 16LL))();
      return v7;
    }
    v28 = 0LL;
    v10 = v29;
    v11 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v29 + 56LL);
    v28 = 0LL;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, &v30, v6);
    v13 = v11(v10, v12[1].Reserved.Reserved1, &v28);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x100,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v13);
      if ( v28 )
        (*(void (**)(void))(*(_QWORD *)v28 + 16LL))();
      if ( v29 )
        (*(void (**)(void))(*(_QWORD *)v29 + 16LL))();
      return v14;
    }
    v27 = 0LL;
    if ( CompareStringOrdinal(
           lpString1,
           -1,
           L"0411:{03B5835F-F03C-411B-9CE2-AA23E1171E36}{A76C93D9-5523-4E90-AAFA-4DB112F9AC76}",
           -1,
           1) == 2 )
    {
      v27 = 0LL;
      v15 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v16 = v15;
      if ( !v15 )
      {
        v18 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x36,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_36;
      }
      v15[2] = 0LL;
      v15[3] = 1LL;
      *v15 = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
      v15[1] = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))();
      *v16 = &SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
      v16[1] = &SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
      v17 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct IInspectable **))*v16)(
              v16,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              &v27);
      if ( v17 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x37,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v17);
      (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
    }
    else if ( CompareStringOrdinal(
                lpString1,
                -1,
                L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}",
                -1,
                1) == 2
           || CompareStringOrdinal(
                lpString1,
                -1,
                L"0804:{5EC942F1-4FCF-4CA5-898C-F060E0065C6D}{6FD44D29-32D2-4478-8788-1551C35FA8DD}",
                -1,
                1) == 2 )
    {
      SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB::CreateInstance(&v27);
    }
    else if ( CompareStringOrdinal(
                lpString1,
                -1,
                L"0804:{6A498709-E00B-4C45-A018-8F9E4081AE40}{82590C13-F4DD-44f4-BA1D-8667246FDF8E}",
                -1,
                1) == 2
           || CompareStringOrdinal(
                lpString1,
                -1,
                L"0804:{6C026B84-553F-4636-902F-DA7E9B94AE60}{41352E78-3CC7-4DB3-B193-243408AB36F7}",
                -1,
                1) == 2 )
    {
      SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB::CreateInstance(&v27);
    }
    else if ( CompareStringOrdinal(
                lpString1,
                -1,
                L"0404:{B115690A-EA02-48D5-A231-E3578D2FDF80}{B2F9C502-1742-11D4-9790-0080C882687E}",
                -1,
                1) == 2 )
    {
      SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB::CreateInstance(&v27);
    }
    else if ( CompareStringOrdinal(
                lpString1,
                -1,
                L"0404:{531FDEBF-9B4C-4A43-A2AA-960E8FCDC732}{4BDF9F03-C7D3-11D4-B2AB-0080C882687E}",
                -1,
                1) == 2 )
    {
      SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB::CreateInstance(&v27);
    }
    else if ( CompareStringOrdinal(
                lpString1,
                -1,
                L"0404:{531FDEBF-9B4C-4A43-A2AA-960E8FCDC732}{6024B45F-5C54-11D4-B921-0080C882687E}",
                -1,
                1) == 2 )
    {
      SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB::CreateInstance(&v27);
    }
    else if ( CompareStringOrdinal(
                lpString1,
                -1,
                L"0412:{A028AE76-01B1-46C2-99C4-ACD9858AE02F}{B5FE1F02-D5F2-4445-9C03-C568F23C99A1}",
                -1,
                1) == 2 )
    {
      SystemSettings::DataModel::CLanguageIMESettingsKoreanDB::CreateInstance(&v27);
    }
    v18 = -2147024882;
LABEL_36:
    v19 = v28;
    v30 = 0LL;
    v20 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, const WCHAR **))v27->lpVtbl->QueryInterface)(
            v27,
            &GUID_d68a97b7_4f47_4cb6_9e1f_a01c1232f755,
            &v30);
    v21 = retaddr;
    if ( v20 >= 0 )
    {
      v22 = v30;
      *a2 = 0LL;
      v23 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      v24 = v23;
      if ( v23 )
      {
        v23[3] = 1LL;
        *v23 = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
        v23[1] = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
        *v24 = &SystemSettings::DataModel::LanguageIMESettingDBHolder::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
        v24[1] = &SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
        v24[5] = 0LL;
        v24[4] = v22;
        if ( v22 )
          (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v22 + 8LL))(v22);
        v25 = v24[5];
        v24[5] = v19;
        if ( v19 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
        if ( v25 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        v18 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct IInspectable **))*v24)(
                v24,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                a2);
        (*(void (__fastcall **)(_QWORD *))(*v24 + 16LL))(v24);
      }
      if ( v30 )
        (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v30 + 16LL))(v30);
      if ( v18 >= 0 )
      {
        if ( v27 )
          ((void (*)(void))v27->lpVtbl->Release)();
        if ( v28 )
          (*(void (**)(void))(*(_QWORD *)v28 + 16LL))();
        if ( v29 )
          (*(void (**)(void))(*(_QWORD *)v29 + 16LL))();
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x104,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v18);
        if ( v27 )
          ((void (*)(void))v27->lpVtbl->Release)();
        if ( v28 )
          (*(void (**)(void))(*(_QWORD *)v28 + 16LL))();
        if ( v29 )
          (*(void (**)(void))(*(_QWORD *)v29 + 16LL))();
        return (unsigned int)v18;
      }
    }
LABEL_65:
    wil::details::in1diag3::Throw_Hr(
      v21,
      6136LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v20,
      bIgnoreCase);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x107,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                           v8);
  }
  return result;
}
