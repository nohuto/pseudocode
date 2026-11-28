/*
 * XREFs of ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180247800
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180008B68 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180008BC4 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180008DFC (--1RoVariant@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x180162BA8 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     ?PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1802483A4 (-PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1802499EC (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 */

// Hidden C++ exception states: #wind=25
__int64 __fastcall CSoftLandingExperienceManager::OnViewPropertiesChanging(
        HSTRING *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, struct IInspectable **); // rdi
  int v7; // edi
  void *v8; // rdx
  int v9; // ecx
  unsigned int v10; // r14d
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, struct IInspectable **); // rdi
  PVOID v13; // rdx
  int v14; // ecx
  int String; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64, struct IInspectable **); // rdi
  HSTRING v19; // rdx
  int v20; // ecx
  HSTRING v21; // rcx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64, struct IInspectable **); // rdi
  HSTRING v24; // rdx
  int v25; // ecx
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, __int64, char *); // rdi
  _DWORD *Reserved1; // rbx
  __int64 v29; // rdx
  int v30; // ecx
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, __int64, char *); // rdi
  _DWORD *v34; // rbx
  __int64 v35; // rdx
  int v36; // ecx
  int v37; // eax
  int v39[2]; // [rsp+20h] [rbp-A9h] BYREF
  struct IInspectable *v40; // [rsp+28h] [rbp-A1h] BYREF
  int v41[2]; // [rsp+30h] [rbp-99h] BYREF
  char *v42; // [rsp+38h] [rbp-91h]
  void *v43; // [rsp+40h] [rbp-89h] BYREF
  int v44; // [rsp+48h] [rbp-81h]
  __int64 v45; // [rsp+50h] [rbp-79h] BYREF
  int v46[2]; // [rsp+58h] [rbp-71h] BYREF
  int v47; // [rsp+60h] [rbp-69h]
  HSTRING v48; // [rsp+68h] [rbp-61h] BYREF
  int v49; // [rsp+70h] [rbp-59h]
  int v50[2]; // [rsp+78h] [rbp-51h] BYREF
  int v51; // [rsp+80h] [rbp-49h]
  unsigned int v52; // [rsp+88h] [rbp-41h] BYREF
  int v53[2]; // [rsp+90h] [rbp-39h] BYREF
  char *v54; // [rsp+98h] [rbp-31h]
  __int64 v55; // [rsp+A0h] [rbp-29h] BYREF
  int v56; // [rsp+A8h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-1h]
  HSTRING_HEADER v59; // [rsp+D0h] [rbp+7h] BYREF
  __int64 v60; // [rsp+E8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v45 = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64))a2 + 4,
         (__int64)&v45);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *(_QWORD *)v41 = 0LL;
    LODWORD(v42) = 0;
    v5 = v45;
    v6 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v45 + 48LL);
    *(_QWORD *)v39 = v41;
    v40 = 0LL;
    v58 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ViewState", 0xAu, 9u);
    v7 = v6(v5, v58, &v40);
    v58 = 0LL;
    RoVariant::RoVariant((RoVariant *)&v43, v40);
    v8 = *(void **)v41;
    *(_QWORD *)v41 = v43;
    v43 = v8;
    v9 = (int)v42;
    LODWORD(v42) = v44;
    v44 = v9;
    RoVariant::~RoVariant((RoVariant *)&v43);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37C,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_5:
      RoVariant::~RoVariant((RoVariant *)v41);
      v4 = v7;
      goto LABEL_67;
    }
    v52 = 0;
    v4 = (int)v42;
    if ( (_DWORD)v42 != 7 )
    {
      if ( (int)v42 >= 0 )
        v4 = -2147316576;
      goto LABEL_10;
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v41 + 88LL))(*(_QWORD *)v41, &v52);
    if ( v4 < 0 )
    {
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37F,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
LABEL_11:
      RoVariant::~RoVariant((RoVariant *)v41);
      goto LABEL_67;
    }
    v10 = v52;
    *(_QWORD *)v46 = 0LL;
    v47 = 0;
    v11 = v45;
    v12 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v45 + 48LL);
    *(_QWORD *)v39 = v46;
    v40 = 0LL;
    v58 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Title", 6u, 5u);
    v7 = v12(v11, v58, &v40);
    v58 = 0LL;
    RoVariant::RoVariant((RoVariant *)&v43, v40);
    v13 = *(PVOID *)v46;
    *(_QWORD *)v46 = v43;
    v43 = v13;
    v14 = v47;
    v47 = v44;
    v44 = v14;
    RoVariant::~RoVariant((RoVariant *)&v43);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x383,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_14:
      RoVariant::~RoVariant((RoVariant *)v46);
      goto LABEL_5;
    }
    if ( *(_QWORD *)v46 )
    {
      hstringHeader.Reserved.Reserved1 = *(PVOID *)v46;
      *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v47;
      WindowsDeleteString(this[31]);
      this[31] = 0LL;
      String = RoVariant::Accessor::GetString((RoVariant::Accessor *)&hstringHeader, this + 31);
      v4 = String;
      if ( String < 0 )
      {
        v16 = 902LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)String);
LABEL_19:
        RoVariant::~RoVariant((RoVariant *)v46);
        goto LABEL_11;
      }
    }
    if ( v10 <= 1 )
    {
      *(_QWORD *)v50 = 0LL;
      v51 = 0;
      v17 = v45;
      v18 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v45 + 48LL);
      *(_QWORD *)v39 = v50;
      v40 = 0LL;
      v58 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Point", 6u, 5u);
      v7 = v18(v17, v58, &v40);
      v58 = 0LL;
      RoVariant::RoVariant((RoVariant *)&v48, v40);
      v19 = *(HSTRING *)v50;
      *(_QWORD *)v50 = v48;
      v48 = v19;
      v20 = v51;
      v51 = v49;
      v49 = v20;
      RoVariant::~RoVariant((RoVariant *)&v48);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x38C,
          (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
LABEL_23:
        RoVariant::~RoVariant((RoVariant *)v50);
        goto LABEL_14;
      }
      v21 = *(HSTRING *)v50;
      if ( *(_QWORD *)v50 )
      {
        if ( this == (HSTRING *)-264LL )
        {
          v4 = -2147467261;
          goto LABEL_31;
        }
        v48 = 0LL;
        this[33] = 0LL;
        v4 = v51;
        if ( v51 != 7 )
        {
          if ( v51 >= 0 )
            v4 = -2147316576;
          goto LABEL_31;
        }
        v4 = (*(__int64 (__fastcall **)(HSTRING))(*(_QWORD *)v21 + 184LL))(v21);
        if ( v4 < 0 )
        {
LABEL_31:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x38F,
            (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)(unsigned int)v4);
LABEL_32:
          RoVariant::~RoVariant((RoVariant *)v50);
          goto LABEL_19;
        }
      }
      *(_QWORD *)v53 = 0LL;
      LODWORD(v54) = 0;
      v22 = v45;
      v23 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v45 + 48LL);
      *(_QWORD *)v39 = v53;
      v40 = 0LL;
      v58 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"hWndTarget", 0xBu, 0xAu);
      v7 = v23(v22, v58, &v40);
      v58 = 0LL;
      RoVariant::RoVariant((RoVariant *)&v48, v40);
      v24 = *(HSTRING *)v53;
      *(_QWORD *)v53 = v48;
      v48 = v24;
      v25 = (int)v54;
      LODWORD(v54) = v49;
      v49 = v25;
      RoVariant::~RoVariant((RoVariant *)&v48);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x393,
          (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
LABEL_35:
        RoVariant::~RoVariant((RoVariant *)v53);
        goto LABEL_23;
      }
      if ( *(_QWORD *)v53 )
      {
        v48 = 0LL;
        v4 = (int)v54;
        if ( (_DWORD)v54 != 7 )
        {
          if ( (int)v54 >= 0 )
            v4 = -2147316576;
          goto LABEL_41;
        }
        v4 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)v53 + 112LL))(*(_QWORD *)v53, &v48);
        if ( v4 < 0 )
        {
LABEL_41:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x397,
            (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)(unsigned int)v4);
LABEL_42:
          RoVariant::~RoVariant((RoVariant *)v53);
          goto LABEL_32;
        }
        this[40] = v48;
      }
      v55 = 0LL;
      v56 = 0;
      v26 = v45;
      v27 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v45 + 48LL);
      hstringHeader.Reserved.Reserved1 = &v55;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      v60 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v59, L"Anchor", 7u, 6u);
      v7 = v27(v26, v60, &hstringHeader.Reserved.Reserved2[8]);
      v60 = 0LL;
      Reserved1 = hstringHeader.Reserved.Reserved1;
      RoVariant::RoVariant((RoVariant *)v39, *(struct IInspectable **)&hstringHeader.Reserved.Reserved2[8]);
      v29 = *(_QWORD *)Reserved1;
      *(_QWORD *)Reserved1 = *(_QWORD *)v39;
      *(_QWORD *)v39 = v29;
      v30 = Reserved1[2];
      Reserved1[2] = (_DWORD)v40;
      LODWORD(v40) = v30;
      RoVariant::~RoVariant((RoVariant *)v39);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x39C,
          (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
LABEL_46:
        RoVariant::~RoVariant((RoVariant *)&v55);
        goto LABEL_35;
      }
      v31 = v55;
      if ( v55 )
      {
        if ( this == (HSTRING *)-272LL )
        {
          v4 = -2147467261;
          goto LABEL_54;
        }
        *((_OWORD *)this + 17) = 0LL;
        v4 = v56;
        if ( v56 != 7 )
        {
          if ( v56 >= 0 )
            v4 = -2147316576;
          goto LABEL_54;
        }
        v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 200LL))(v31);
        if ( v4 < 0 )
        {
LABEL_54:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x39F,
            (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)(unsigned int)v4);
LABEL_55:
          RoVariant::~RoVariant((RoVariant *)&v55);
          goto LABEL_42;
        }
      }
      v43 = 0LL;
      v44 = 0;
      v32 = v45;
      v33 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v45 + 48LL);
      hstringHeader.Reserved.Reserved1 = &v43;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      v60 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v59, L"EventTrackingURI", 0x11u, 0x10u);
      v7 = v33(v32, v60, &hstringHeader.Reserved.Reserved2[8]);
      v60 = 0LL;
      v34 = hstringHeader.Reserved.Reserved1;
      RoVariant::RoVariant((RoVariant *)v39, *(struct IInspectable **)&hstringHeader.Reserved.Reserved2[8]);
      v35 = *(_QWORD *)v34;
      *(_QWORD *)v34 = *(_QWORD *)v39;
      *(_QWORD *)v39 = v35;
      v36 = v34[2];
      v34[2] = (_DWORD)v40;
      LODWORD(v40) = v36;
      RoVariant::~RoVariant((RoVariant *)v39);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3A3,
          (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
        RoVariant::~RoVariant((RoVariant *)&v43);
        goto LABEL_46;
      }
      if ( v43 )
      {
        hstringHeader.Reserved.Reserved1 = v43;
        *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v44;
        WindowsDeleteString(this[32]);
        this[32] = 0LL;
        v37 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&hstringHeader, this + 32);
        v4 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3A6,
            (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)(unsigned int)v37);
          RoVariant::~RoVariant((RoVariant *)&v43);
          goto LABEL_55;
        }
      }
      RoVariant::~RoVariant((RoVariant *)&v43);
      RoVariant::~RoVariant((RoVariant *)&v55);
      RoVariant::~RoVariant((RoVariant *)v53);
      RoVariant::~RoVariant((RoVariant *)v50);
    }
    String = CSoftLandingExperienceManager::PositionView(this - 11, v10);
    v4 = String;
    if ( String >= 0 )
    {
      String = CSoftLandingExperienceManager::TransitionToState(this - 11, v10);
      v4 = String;
      if ( String >= 0 )
      {
        RoVariant::~RoVariant((RoVariant *)v46);
        RoVariant::~RoVariant((RoVariant *)v41);
        v4 = 0;
        goto LABEL_67;
      }
      v16 = 939LL;
    }
    else
    {
      v16 = 938LL;
    }
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x379,
    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
LABEL_67:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  return (unsigned int)v4;
}
