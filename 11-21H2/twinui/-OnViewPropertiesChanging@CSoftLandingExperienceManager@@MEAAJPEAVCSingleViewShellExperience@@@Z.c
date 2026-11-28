/*
 * XREFs of ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180230640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180043FAC (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180044008 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18004447C (--1RoVariant@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x1801342C0 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     ?PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1802310F4 (-PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18023285C (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall CSoftLandingExperienceManager::OnViewPropertiesChanging(
        HSTRING *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax
  int v4; // edi
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, struct IInspectable **); // rdi
  void **v7; // rbx
  void *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // r14d
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, struct IInspectable **); // rdi
  void **v13; // rbx
  void *v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int String; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, char *); // rdi
  _DWORD *Reserved1; // rbx
  __int64 v21; // rcx
  __int64 v22; // rdx
  void *v23; // rcx
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, __int64, char *); // rdi
  _DWORD *v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int64, char *); // rdi
  _DWORD *v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, __int64, char *); // rdi
  _DWORD *v37; // rbx
  __int64 v38; // rcx
  unsigned __int64 v39; // r9
  __int64 v40; // rdx
  int v41; // eax
  int v43[2]; // [rsp+20h] [rbp-99h] BYREF
  int v44; // [rsp+28h] [rbp-91h]
  void *v45; // [rsp+30h] [rbp-89h] BYREF
  int v46; // [rsp+38h] [rbp-81h]
  __int64 v47; // [rsp+40h] [rbp-79h] BYREF
  void **v48; // [rsp+48h] [rbp-71h] BYREF
  struct IInspectable *v49; // [rsp+50h] [rbp-69h] BYREF
  unsigned int v50; // [rsp+58h] [rbp-61h] BYREF
  void *v51; // [rsp+60h] [rbp-59h] BYREF
  int v52; // [rsp+68h] [rbp-51h]
  __int64 v53; // [rsp+70h] [rbp-49h] BYREF
  int v54; // [rsp+78h] [rbp-41h]
  void *v55; // [rsp+80h] [rbp-39h] BYREF
  int v56; // [rsp+88h] [rbp-31h]
  __int64 v57; // [rsp+90h] [rbp-29h] BYREF
  int v58; // [rsp+98h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v60; // [rsp+B8h] [rbp-1h]
  HSTRING_HEADER v61; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v62; // [rsp+D8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v47 = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 4,
         &v47);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v57 = 0LL;
    v58 = 0;
    v5 = v47;
    v6 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v47 + 48LL);
    v48 = (void **)&v57;
    v49 = 0LL;
    v60 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ViewState", 0xAu, 9u);
    v4 = v6(v5, v60, &v49);
    v60 = 0LL;
    v7 = v48;
    RoVariant::RoVariant((RoVariant *)&v45, v49);
    v8 = *v7;
    *v7 = v45;
    v45 = v8;
    LODWORD(v8) = *((_DWORD *)v7 + 2);
    *((_DWORD *)v7 + 2) = v46;
    v46 = (int)v8;
    RoVariant::~RoVariant((RoVariant *)&v45);
    if ( v4 < 0 )
    {
      v9 = 883LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
LABEL_67:
      RoVariant::~RoVariant((RoVariant *)&v57);
      goto LABEL_68;
    }
    v50 = 0;
    v4 = v58;
    if ( v58 != 7 )
    {
      if ( v58 >= 0 )
        v4 = -2147316576;
      goto LABEL_9;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v57 + 88LL))(v57, &v50);
    if ( v4 < 0 )
    {
LABEL_9:
      v9 = 886LL;
      goto LABEL_10;
    }
    v10 = v50;
    v55 = 0LL;
    v56 = 0;
    v11 = v47;
    v12 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v47 + 48LL);
    v48 = &v55;
    v49 = 0LL;
    v60 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Title", 6u, 5u);
    v4 = v12(v11, v60, &v49);
    v60 = 0LL;
    v13 = v48;
    RoVariant::RoVariant((RoVariant *)&v45, v49);
    v14 = *v13;
    *v13 = v45;
    v45 = v14;
    LODWORD(v14) = *((_DWORD *)v13 + 2);
    *((_DWORD *)v13 + 2) = v46;
    v46 = (int)v14;
    RoVariant::~RoVariant((RoVariant *)&v45);
    if ( v4 < 0 )
    {
      v15 = (unsigned int)v4;
      v16 = 890LL;
LABEL_64:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)v15);
      goto LABEL_66;
    }
    if ( v55 )
    {
      hstringHeader.Reserved.Reserved1 = v55;
      *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v56;
      WindowsDeleteString(this[31]);
      this[31] = 0LL;
      String = RoVariant::Accessor::GetString((RoVariant::Accessor *)&hstringHeader, this + 31);
      v4 = String;
      if ( String < 0 )
      {
        v16 = 893LL;
LABEL_63:
        v15 = (unsigned int)String;
        goto LABEL_64;
      }
    }
    if ( v10 <= 1 )
    {
      v45 = 0LL;
      v46 = 0;
      v18 = v47;
      v19 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v47 + 48LL);
      hstringHeader.Reserved.Reserved1 = &v45;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      v62 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v61, L"Point", 6u, 5u);
      v4 = v19(v18, v62, &hstringHeader.Reserved.Reserved2[8]);
      v62 = 0LL;
      Reserved1 = hstringHeader.Reserved.Reserved1;
      RoVariant::RoVariant((RoVariant *)v43, *(struct IInspectable **)&hstringHeader.Reserved.Reserved2[8]);
      v21 = *(_QWORD *)Reserved1;
      *(_QWORD *)Reserved1 = *(_QWORD *)v43;
      *(_QWORD *)v43 = v21;
      LODWORD(v21) = Reserved1[2];
      Reserved1[2] = v44;
      v44 = v21;
      RoVariant::~RoVariant((RoVariant *)v43);
      if ( v4 < 0 )
      {
        v22 = 899LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v4);
LABEL_57:
        RoVariant::~RoVariant((RoVariant *)&v45);
LABEL_66:
        RoVariant::~RoVariant((RoVariant *)&v55);
        goto LABEL_67;
      }
      v23 = v45;
      if ( v45 )
      {
        if ( this == (HSTRING *)-264LL )
        {
          v4 = -2147467261;
          goto LABEL_26;
        }
        this[33] = 0LL;
        v4 = v46;
        if ( v46 != 7 )
        {
          if ( v46 >= 0 )
            v4 = -2147316576;
          goto LABEL_26;
        }
        v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v23 + 184LL))(v23);
        if ( v4 < 0 )
        {
LABEL_26:
          v22 = 902LL;
          goto LABEL_27;
        }
      }
      v48 = 0LL;
      LODWORD(v49) = 0;
      v24 = v47;
      v25 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v47 + 48LL);
      hstringHeader.Reserved.Reserved1 = &v48;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      v62 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v61, L"hWndTarget", 0xBu, 0xAu);
      v4 = v25(v24, v62, &hstringHeader.Reserved.Reserved2[8]);
      v62 = 0LL;
      v26 = hstringHeader.Reserved.Reserved1;
      RoVariant::RoVariant((RoVariant *)v43, *(struct IInspectable **)&hstringHeader.Reserved.Reserved2[8]);
      v27 = *(_QWORD *)v26;
      *(_QWORD *)v26 = *(_QWORD *)v43;
      *(_QWORD *)v43 = v27;
      LODWORD(v27) = v26[2];
      v26[2] = v44;
      v44 = v27;
      RoVariant::~RoVariant((RoVariant *)v43);
      if ( v4 < 0 )
      {
        v28 = 906LL;
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
          (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v4);
LABEL_56:
        RoVariant::~RoVariant((RoVariant *)&v48);
        goto LABEL_57;
      }
      if ( v48 )
      {
        *(_QWORD *)v43 = 0LL;
        v4 = (int)v49;
        if ( (_DWORD)v49 != 7 )
        {
          if ( (int)v49 >= 0 )
            v4 = -2147316576;
          goto LABEL_35;
        }
        v4 = (*((__int64 (__fastcall **)(void **, int *))*v48 + 14))(v48, v43);
        if ( v4 < 0 )
        {
LABEL_35:
          v28 = 910LL;
          goto LABEL_36;
        }
        this[40] = *(HSTRING *)v43;
      }
      v53 = 0LL;
      v54 = 0;
      v29 = v47;
      v30 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v47 + 48LL);
      hstringHeader.Reserved.Reserved1 = &v53;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      v62 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v61, L"Anchor", 7u, 6u);
      v4 = v30(v29, v62, &hstringHeader.Reserved.Reserved2[8]);
      v62 = 0LL;
      v31 = hstringHeader.Reserved.Reserved1;
      RoVariant::RoVariant((RoVariant *)v43, *(struct IInspectable **)&hstringHeader.Reserved.Reserved2[8]);
      v32 = *(_QWORD *)v31;
      *(_QWORD *)v31 = *(_QWORD *)v43;
      *(_QWORD *)v43 = v32;
      LODWORD(v32) = v31[2];
      v31[2] = v44;
      v44 = v32;
      RoVariant::~RoVariant((RoVariant *)v43);
      if ( v4 < 0 )
      {
        v33 = 915LL;
LABEL_48:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v33,
          (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v4);
LABEL_55:
        RoVariant::~RoVariant((RoVariant *)&v53);
        goto LABEL_56;
      }
      v34 = v53;
      if ( v53 )
      {
        if ( this == (HSTRING *)-272LL )
        {
          v4 = -2147467261;
          goto LABEL_47;
        }
        *((_OWORD *)this + 17) = 0LL;
        v4 = v54;
        if ( v54 != 7 )
        {
          if ( v54 >= 0 )
            v4 = -2147316576;
          goto LABEL_47;
        }
        v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v34 + 200LL))(v34);
        if ( v4 < 0 )
        {
LABEL_47:
          v33 = 918LL;
          goto LABEL_48;
        }
      }
      v51 = 0LL;
      v52 = 0;
      v35 = v47;
      v36 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v47 + 48LL);
      hstringHeader.Reserved.Reserved1 = &v51;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      v62 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v61, L"EventTrackingURI", 0x11u, 0x10u);
      v4 = v36(v35, v62, &hstringHeader.Reserved.Reserved2[8]);
      v62 = 0LL;
      v37 = hstringHeader.Reserved.Reserved1;
      RoVariant::RoVariant((RoVariant *)v43, *(struct IInspectable **)&hstringHeader.Reserved.Reserved2[8]);
      v38 = *(_QWORD *)v37;
      *(_QWORD *)v37 = *(_QWORD *)v43;
      *(_QWORD *)v43 = v38;
      LODWORD(v38) = v37[2];
      v37[2] = v44;
      v44 = v38;
      RoVariant::~RoVariant((RoVariant *)v43);
      if ( v4 < 0 )
      {
        v39 = (unsigned int)v4;
        v40 = 922LL;
LABEL_54:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v40,
          (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)v39);
        RoVariant::~RoVariant((RoVariant *)&v51);
        goto LABEL_55;
      }
      if ( v51 )
      {
        hstringHeader.Reserved.Reserved1 = v51;
        *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v52;
        WindowsDeleteString(this[32]);
        this[32] = 0LL;
        v41 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&hstringHeader, this + 32);
        v4 = v41;
        if ( v41 < 0 )
        {
          v39 = (unsigned int)v41;
          v40 = 925LL;
          goto LABEL_54;
        }
      }
      RoVariant::~RoVariant((RoVariant *)&v51);
      RoVariant::~RoVariant((RoVariant *)&v53);
      RoVariant::~RoVariant((RoVariant *)&v48);
      RoVariant::~RoVariant((RoVariant *)&v45);
    }
    String = CSoftLandingExperienceManager::PositionView(this - 11, v10);
    v4 = String;
    if ( String >= 0 )
    {
      String = CSoftLandingExperienceManager::TransitionToState(this - 11, v10);
      v4 = String;
      if ( String >= 0 )
      {
        v4 = 0;
        goto LABEL_66;
      }
      v16 = 930LL;
    }
    else
    {
      v16 = 929LL;
    }
    goto LABEL_63;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x370,
    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
LABEL_68:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
  return (unsigned int)v4;
}
