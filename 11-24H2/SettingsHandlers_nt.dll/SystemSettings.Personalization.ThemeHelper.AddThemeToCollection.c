/*
 * XREFs of ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 * Callers:
 *     ?AddThemesToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?AddThemesToCollection_HighlightEduThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z
 *     ?TryAddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAA_NAEBV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1111PEAPEAV123@@Z
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsVideoThemeFile@Personalization@SystemSettings@@YA_NPEBG@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=34
void __fastcall __noreturn SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(
        HSTRING a1,
        volatile signed __int64 **a2,
        unsigned int a3)
{
  int v5; // eax
  int v6; // eax
  __int64 v7; // rcx
  volatile signed __int64 *v8; // r8
  signed __int64 v9; // rcx
  signed __int32 v10; // r9d
  bool v11; // zf
  signed __int64 v12; // rax
  signed __int32 m; // r9d
  struct Microsoft::WRL::Details::ModuleBase *v14; // rcx
  __int64 v15; // rax
  const unsigned __int16 *v16; // rdx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  volatile signed __int64 *v20; // r8
  signed __int64 v21; // rcx
  signed __int32 v22; // r9d
  signed __int64 v23; // rax
  int v24; // eax
  signed __int32 i; // r9d
  int v26; // ebx
  __int64 v27; // rdx
  __int64 v28; // rax
  int v29; // eax
  int v30; // eax
  unsigned int v31; // ebx
  __int64 v32; // rcx
  __int64 v33; // rcx
  HSTRING v34; // r14
  __int64 v35; // rbx
  HSTRING v36; // rsi
  __int64 (__fastcall *v37)(__int64, HSTRING, __int64 *); // rdi
  HRESULT v38; // eax
  int v39; // ebx
  __int64 v40; // rdi
  __int64 (__fastcall *v41)(__int64, HSTRING *); // rbx
  HSTRING v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, BSTR *); // r12
  OLECHAR *v47; // r15
  DWORD LastError; // edi
  bool v49; // di
  int v50; // eax
  HSTRING v51; // rcx
  const WCHAR *StringRawBuffer; // rax
  HSTRING v53; // r12
  int ResourceStringById; // eax
  HSTRING v55; // rbx
  int v56; // eax
  int ValueW; // ebx
  bool v58; // sf
  __int64 v59; // rcx
  __int64 v60; // rcx
  volatile signed __int64 *v61; // r9
  signed __int64 v62; // rcx
  signed __int32 v63; // r8d
  signed __int64 v64; // rax
  signed __int32 k; // r8d
  HSTRING v66; // rdi
  int v67; // eax
  int v68; // eax
  PCWSTR v69; // rax
  int v70; // r15d
  __int64 v71; // rdx
  __int64 v72; // r15
  __int64 (__fastcall *v73)(__int64, HSTRING, __int64 *); // r12
  HRESULT v74; // eax
  int v75; // r15d
  __int64 v76; // r12
  __int64 (__fastcall *v77)(__int64, HSTRING *); // r15
  HSTRING v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rcx
  volatile signed __int64 *v81; // r8
  signed __int64 v82; // rcx
  signed __int32 v83; // r9d
  signed __int64 v84; // rax
  signed __int32 j; // r9d
  PCWSTR v86; // r12
  PCWSTR v87; // r15
  PCWSTR v88; // rax
  int v89; // eax
  int v90; // eax
  bool v91; // [rsp+50h] [rbp-B0h]
  __int64 *v92; // [rsp+60h] [rbp-A0h] BYREF
  LPCWCH lpString1; // [rsp+68h] [rbp-98h] BYREF
  bool v94; // [rsp+70h] [rbp-90h]
  char v95; // [rsp+71h] [rbp-8Fh]
  __int64 v96; // [rsp+78h] [rbp-88h] BYREF
  BSTR v97; // [rsp+80h] [rbp-80h] BYREF
  BSTR bstrString; // [rsp+88h] [rbp-78h] BYREF
  BSTR v99; // [rsp+90h] [rbp-70h] BYREF
  int v100; // [rsp+98h] [rbp-68h] BYREF
  HSTRING v101; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v102; // [rsp+A8h] [rbp-58h] BYREF
  HSTRING v103; // [rsp+B0h] [rbp-50h] BYREF
  struct SystemSettings::Personalization::ThemeSettingItem *v104; // [rsp+B8h] [rbp-48h] BYREF
  int v105; // [rsp+C0h] [rbp-40h] BYREF
  int v106; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned int v107; // [rsp+C8h] [rbp-38h]
  int v108; // [rsp+CCh] [rbp-34h] BYREF
  unsigned int v109; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v110; // [rsp+D4h] [rbp-2Ch] BYREF
  __int64 v111; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v112; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v113; // [rsp+E8h] [rbp-18h] BYREF
  HSTRING v114; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v115; // [rsp+F8h] [rbp-8h] BYREF
  HSTRING v116; // [rsp+100h] [rbp+0h] BYREF
  DWORD pcbData; // [rsp+108h] [rbp+8h] BYREF
  int v118; // [rsp+10Ch] [rbp+Ch]
  unsigned __int16 *v119[3]; // [rsp+110h] [rbp+10h] BYREF
  HSTRING v120; // [rsp+128h] [rbp+28h]
  volatile signed __int64 **v121; // [rsp+130h] [rbp+30h]
  HSTRING_HEADER hstringHeader; // [rsp+138h] [rbp+38h] BYREF
  HSTRING string; // [rsp+150h] [rbp+50h] BYREF
  HSTRING_HEADER v124; // [rsp+158h] [rbp+58h] BYREF
  HSTRING v125; // [rsp+170h] [rbp+70h] BYREF
  WCHAR String1[264]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D8h] [rbp+2D8h]

  v118 = a3;
  v101 = a1;
  v121 = a2;
  v92 = 0LL;
  v105 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 **))(**((_QWORD **)a1 + 34) + 72LL))(
         *((_QWORD *)a1 + 34),
         a3,
         &v92);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1428LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v5);
LABEL_3:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92);
LABEL_4:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(a2);
    return;
  }
  v6 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v92 + 384))(v92, &v105);
  if ( v6 >= 0 )
  {
    if ( v105 == 3 )
    {
LABEL_193:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(a2);
      return;
    }
    lpString1 = 0LL;
    v110 = 0;
    v95 = 1;
    v15 = *v92;
    lpString1 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, LPCWCH *))(v15 + 168))(v92, &lpString1) < 0
      || CompareStringOrdinal(lpString1, -1, &LocaleName, -1, 1) == 2 )
    {
      v95 = 0;
      v17 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v92 + 520))(v92, &v110);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1440LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v17);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&lpString1);
        goto LABEL_3;
      }
    }
    if ( SystemSettings::Personalization::IsVideoThemeFile(lpString1, v16) )
    {
LABEL_192:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&lpString1);
      goto LABEL_193;
    }
    v109 = 0;
    v94 = 0;
    v106 = 0;
    if ( (*(int (__fastcall **)(__int64 *, int *))(*v92 + 416))(v92, &v106) >= 0 && v106 )
    {
      v94 = 1;
    }
    else
    {
      v24 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v92 + 104))(v92, &v109);
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1477LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v24);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&lpString1);
        goto LABEL_3;
      }
    }
    v108 = 0;
    v18 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v92 + 152))(v92, &v108);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1481LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v18);
      if ( lpString1 )
      {
        SysFreeString((BSTR)lpString1);
      }
      v19 = (__int64)v92;
      if ( v92 )
      {
        v92 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      v20 = *a2;
      if ( *a2 )
      {
        *a2 = 0LL;
        v21 = *((_QWORD *)v20 + 11);
        while ( v21 >= 0 )
        {
          if ( (_DWORD)v21 == 0x7FFFFFFF )
          {
            return;
          }
          v22 = v21 - 1;
          v23 = _InterlockedCompareExchange64(v20 + 11, v21 - 1, v21);
          v11 = v21 == v23;
          v21 = v23;
          if ( v11 )
          {
            goto LABEL_48;
          }
        }
        for ( i = *(_DWORD *)(2 * v21 + 0x10); i != 0x7FFFFFFF; i = *(_DWORD *)(2 * v21 + 0x10) )
        {
          if ( i == _InterlockedCompareExchange((volatile signed __int32 *)(2 * v21 + 16), i - 1, i) )
          {
            break;
          }
        }
        v22 = i - 1;
LABEL_48:
        if ( !v22 )
        {
          (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v20 + 144))(v20, 1LL);
          v14 = Microsoft::WRL::Details::ModuleBase::module_;
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
          {
            goto LABEL_133;
          }
        }
      }
      return;
    }
    v100 = 0;
    v96 = 0LL;
    v26 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))*v92)(
            v92,
            &GUID_6a0522b4_8e09_4aa8_985a_9e52d534977a,
            &v96);
    if ( v26 < 0 )
    {
      v27 = 1488LL;
LABEL_53:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v26);
LABEL_54:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v96);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&lpString1);
      goto LABEL_3;
    }
    v26 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v96 + 32LL))(v96, &v100);
    if ( v26 < 0 )
    {
      v27 = 1489LL;
      goto LABEL_53;
    }
    v97 = 0LL;
    v28 = *v92;
    v97 = 0LL;
    v29 = (*(__int64 (__fastcall **)(__int64 *, BSTR *))(v28 + 24))(v92, &v97);
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1493LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v29);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v97);
      goto LABEL_54;
    }
    v107 = 1;
    v112 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, __int64 *))(*v92 + 224))(v92, &v112) >= 0 )
    {
      v111 = 0LL;
      v30 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v112 + 88LL))(v112, &v111);
      v31 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          996LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v30);
        v32 = v111;
        if ( v111 )
        {
          v111 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
        }
        v33 = v112;
        if ( v112 )
        {
          v112 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
        }
        if ( v31 != -2147024893 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1501LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)v31);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v97);
          goto LABEL_54;
        }
LABEL_69:
        bstrString = 0LL;
        v34 = 0LL;
        v116 = 0LL;
        WindowsDeleteString(0LL);
        v35 = *(_QWORD *)(*((_QWORD *)a1 + 30) + 64LL);
        v36 = 0LL;
        v120 = 0LL;
        v113 = 0LL;
        v37 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v35 + 56LL);
        string = 0LL;
        v38 = WindowsCreateStringReference(
                L"SystemSettings_Personalize_Themes_DefaultText",
                0x2Du,
                &hstringHeader,
                &string);
        if ( v38 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v38);
        }
        v39 = v37(v35, string, &v113);
        string = 0LL;
        v40 = v113;
        if ( v39 >= 0 )
        {
          if ( v113 )
          {
            v102 = 0LL;
            v41 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v113 + 80LL);
            WindowsDeleteString(0LL);
            v102 = 0LL;
            v39 = v41(v40, &v102);
            if ( v39 < 0 )
            {
              v42 = v102;
            }
            else
            {
              v36 = v102;
              v42 = 0LL;
              v102 = 0LL;
              v120 = v36;
            }
            WindowsDeleteString(v42);
            v102 = 0LL;
            v40 = v113;
          }
          else
          {
            v39 = -2147024893;
          }
        }
        if ( v40 )
        {
          v113 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
        }
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1506LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v39);
          WindowsDeleteString(0LL);
          WindowsDeleteString(v36);
          if ( bstrString )
          {
            SysFreeString(bstrString);
          }
          if ( v97 )
          {
            SysFreeString(v97);
          }
          v43 = v96;
          if ( v96 )
          {
            v96 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
          }
          if ( lpString1 )
          {
            SysFreeString((BSTR)lpString1);
          }
          v44 = (__int64)v92;
          if ( v92 )
          {
            v92 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
          }
          goto LABEL_4;
        }
        v45 = (__int64)v92;
        v46 = *(__int64 (__fastcall **)(__int64, BSTR *))(*v92 + 320);
        v47 = bstrString;
        if ( bstrString )
        {
          LastError = GetLastError();
          SysFreeString(v47);
          SetLastError(LastError);
        }
        v49 = 0;
        bstrString = 0LL;
        v50 = v46(v45, &bstrString);
        if ( v50 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1507LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v50);
          v51 = 0LL;
LABEL_96:
          WindowsDeleteString(v51);
          WindowsDeleteString(v36);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v97);
          goto LABEL_54;
        }
        StringRawBuffer = WindowsGetStringRawBuffer(v36, 0LL);
        if ( CompareStringOrdinal(bstrString, -1, StringRawBuffer, -1, 1) == 2 )
        {
          v53 = v101;
        }
        else
        {
          WindowsDeleteString(0LL);
          v116 = 0LL;
          v53 = v101;
          ResourceStringById = GetResourceStringById(
                                 L"SystemSettings_Personalize_Themes_SecondarySoundText",
                                 *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)v101 + 30) + 64LL),
                                 &v116);
          if ( ResourceStringById < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1510LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)ResourceStringById);
            v51 = v116;
            goto LABEL_96;
          }
          v34 = v116;
        }
        v55 = 0LL;
        v99 = 0LL;
        v56 = (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, BSTR *))(*v92 + 304))(v92, L"Arrow", &v99);
        if ( v56 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1515LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v56);
LABEL_135:
          v101 = 0LL;
          if ( v49 )
          {
            WindowsDeleteString(0LL);
            v66 = 0LL;
            v101 = 0LL;
            v67 = GetResourceStringById(
                    L"SystemSettings_Personalize_Themes_SecondaryCursorText",
                    *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)v53 + 30) + 64LL),
                    &v101);
            if ( v67 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1533LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                (const char *)(unsigned int)v67);
              WindowsDeleteString(v101);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v99);
              v51 = v34;
              goto LABEL_96;
            }
            v55 = v101;
          }
          else
          {
            v66 = 0LL;
          }
          memset(v119, 0, sizeof(v119));
          if ( v100 )
          {
            WindowsDeleteString(0LL);
            v114 = 0LL;
            v68 = GetResourceStringById(
                    L"SystemSettings_Personalize_Themes_Spotlight_SecondaryText",
                    *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)v53 + 30) + 64LL),
                    &v114);
            if ( v68 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1540LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                (const char *)(unsigned int)v68);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v119);
              WindowsDeleteString(v114);
              WindowsDeleteString(v55);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v99);
              WindowsDeleteString(v34);
              WindowsDeleteString(v36);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v97);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v96);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&lpString1);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(a2);
              return;
            }
            v66 = v114;
            v69 = WindowsGetStringRawBuffer(v114, 0LL);
            v70 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                    v119,
                    v69);
            if ( v70 < 0 )
            {
              v71 = 1541LL;
LABEL_145:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v71,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                (const char *)(unsigned int)v70);
LABEL_146:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v119);
              WindowsDeleteString(v66);
              WindowsDeleteString(v55);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v99);
              WindowsDeleteString(v34);
              WindowsDeleteString(v36);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v97);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v96);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&lpString1);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(a2);
              return;
            }
          }
          else
          {
            WindowsDeleteString(0LL);
            v72 = *(_QWORD *)(*((_QWORD *)v53 + 30) + 64LL);
            v114 = 0LL;
            v115 = 0LL;
            v73 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v72 + 56LL);
            v125 = 0LL;
            v74 = WindowsCreateStringReference(L"SystemSettings_Personalize_Themes_SecondaryText", 0x2Fu, &v124, &v125);
            if ( v74 < 0 )
            {
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v74);
            }
            v75 = v73(v72, v125, &v115);
            v125 = 0LL;
            v76 = v115;
            if ( v75 >= 0 )
            {
              if ( v115 )
              {
                v103 = 0LL;
                v77 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v115 + 80LL);
                WindowsDeleteString(0LL);
                v103 = 0LL;
                v75 = v77(v76, &v103);
                if ( v75 < 0 )
                {
                  v78 = v103;
                }
                else
                {
                  v66 = v103;
                  v78 = 0LL;
                  v103 = 0LL;
                  v114 = v66;
                }
                WindowsDeleteString(v78);
                v103 = 0LL;
                v76 = v115;
              }
              else
              {
                v75 = -2147024893;
              }
            }
            if ( v76 )
            {
              v115 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
            }
            if ( v75 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1550LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                (const char *)(unsigned int)v75);
              WindowsDeleteString(v66);
              WindowsDeleteString(v55);
              if ( v99 )
              {
                SysFreeString(v99);
              }
              WindowsDeleteString(v34);
              WindowsDeleteString(v36);
              if ( bstrString )
              {
                SysFreeString(bstrString);
              }
              if ( v97 )
              {
                SysFreeString(v97);
              }
              v79 = v96;
              if ( v96 )
              {
                v96 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
              }
              if ( lpString1 )
              {
                SysFreeString((BSTR)lpString1);
              }
              v80 = (__int64)v92;
              if ( v92 )
              {
                v92 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
              }
              v81 = *a2;
              if ( *a2 )
              {
                *a2 = 0LL;
                v82 = *((_QWORD *)v81 + 11);
                while ( v82 >= 0 )
                {
                  if ( (_DWORD)v82 == 0x7FFFFFFF )
                  {
                    return;
                  }
                  v83 = v82 - 1;
                  v84 = _InterlockedCompareExchange64(v81 + 11, v82 - 1, v82);
                  v11 = v82 == v84;
                  v82 = v84;
                  if ( v11 )
                  {
                    goto LABEL_181;
                  }
                }
                for ( j = *(_DWORD *)(2 * v82 + 0x10); j != 0x7FFFFFFF; j = *(_DWORD *)(2 * v82 + 0x10) )
                {
                  if ( j == _InterlockedCompareExchange((volatile signed __int32 *)(2 * v82 + 16), j - 1, j) )
                  {
                    break;
                  }
                }
                v83 = j - 1;
LABEL_181:
                if ( !v83 )
                {
                  (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v81 + 144))(v81, 1LL);
                  if ( Microsoft::WRL::Details::ModuleBase::module_ )
                  {
                    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                         + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
                  }
                }
              }
              return;
            }
            v86 = WindowsGetStringRawBuffer(v55, 0LL);
            v87 = WindowsGetStringRawBuffer(v34, 0LL);
            v88 = WindowsGetStringRawBuffer(v66, 0LL);
            v70 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                    v119,
                    v88,
                    v107,
                    v87,
                    v86);
            if ( v70 < 0 )
            {
              v71 = 1551LL;
              goto LABEL_145;
            }
          }
          v104 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v104);
          v89 = SystemSettings::Personalization::ThemeSettingItem::CreateInstance(
                  v118,
                  lpString1,
                  v110,
                  v95,
                  v97,
                  (char *)v119[0],
                  v109,
                  v94,
                  v108 != 0,
                  v100 != 0,
                  v91,
                  &v104);
          if ( v89 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1568LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v89);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v104);
            goto LABEL_146;
          }
          v90 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                  (__int64)*a2,
                  0,
                  (volatile signed __int32 *)v104,
                  1);
          if ( v90 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1570LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v90);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v104);
            goto LABEL_146;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v104);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v119);
          WindowsDeleteString(v66);
          WindowsDeleteString(v55);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v99);
          WindowsDeleteString(v34);
          WindowsDeleteString(v36);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v97);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v96);
          goto LABEL_192;
        }
        pcbData = 520;
        ValueW = RegGetValueW(
                   HKEY_LOCAL_MACHINE,
                   L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Cursors\\Default",
                   L"Arrow",
                   2u,
                   0LL,
                   String1,
                   &pcbData);
        if ( ValueW )
        {
          String1[0] = 0;
          v58 = ValueW < 0;
          if ( ValueW <= 0 )
          {
LABEL_108:
            if ( v58 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1522LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                (const char *)(unsigned int)ValueW);
              if ( v99 )
              {
                SysFreeString(v99);
              }
              WindowsDeleteString(v34);
              WindowsDeleteString(v36);
              if ( bstrString )
              {
                SysFreeString(bstrString);
              }
              if ( v97 )
              {
                SysFreeString(v97);
              }
              v59 = v96;
              if ( v96 )
              {
                v96 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
              }
              if ( lpString1 )
              {
                SysFreeString((BSTR)lpString1);
              }
              v60 = (__int64)v92;
              if ( v92 )
              {
                v92 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
              }
              v61 = *a2;
              if ( *a2 )
              {
                *a2 = 0LL;
                v62 = *((_QWORD *)v61 + 11);
                while ( v62 >= 0 )
                {
                  if ( (_DWORD)v62 == 0x7FFFFFFF )
                  {
                    return;
                  }
                  v63 = v62 - 1;
                  v64 = _InterlockedCompareExchange64(v61 + 11, v62 - 1, v62);
                  v11 = v62 == v64;
                  v62 = v64;
                  if ( v11 )
                  {
                    goto LABEL_131;
                  }
                }
                for ( k = *(_DWORD *)(2 * v62 + 0x10); k != 0x7FFFFFFF; k = *(_DWORD *)(2 * v62 + 0x10) )
                {
                  if ( k == _InterlockedCompareExchange((volatile signed __int32 *)(2 * v62 + 16), k - 1, k) )
                  {
                    break;
                  }
                }
                v63 = k - 1;
LABEL_131:
                if ( !v63 )
                {
                  (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v61 + 144))(v61, 1LL);
                  v14 = Microsoft::WRL::Details::ModuleBase::module_;
                  if ( Microsoft::WRL::Details::ModuleBase::module_ )
                  {
                    goto LABEL_133;
                  }
                }
              }
              return;
            }
            v49 = CompareStringOrdinal(String1, -1, v99, -1, 1) != 2;
            v55 = 0LL;
            goto LABEL_135;
          }
          ValueW = (unsigned __int16)ValueW | 0x80070000;
        }
        v58 = ValueW < 0;
        goto LABEL_108;
      }
      v107 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v111 + 24LL))(v111);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v111);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v112);
    goto LABEL_69;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1429LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v6);
  v7 = (__int64)v92;
  if ( v92 )
  {
    v92 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    v9 = *((_QWORD *)v8 + 11);
    while ( v9 >= 0 )
    {
      if ( (_DWORD)v9 == 0x7FFFFFFF )
      {
        return;
      }
      v10 = v9 - 1;
      v12 = _InterlockedCompareExchange64(v8 + 11, v9 - 1, v9);
      v11 = v9 == v12;
      v9 = v12;
      if ( v11 )
      {
        goto LABEL_19;
      }
    }
    for ( m = *(_DWORD *)(2 * v9 + 0x10); m != 0x7FFFFFFF; m = *(_DWORD *)(2 * v9 + 0x10) )
    {
      if ( m == _InterlockedCompareExchange((volatile signed __int32 *)(2 * v9 + 16), m - 1, m) )
      {
        break;
      }
    }
    v10 = m - 1;
LABEL_19:
    if ( !v10 )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v8 + 144))(v8, 1LL);
      v14 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
LABEL_133:
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(v14);
      }
    }
  }
}
