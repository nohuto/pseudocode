/*
 * XREFs of ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z
 * Callers:
 *     ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY0BAA@G@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0BAA@G1@Z
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@UITargetedContentContainerInternal@Internal@TargetedContent@Services@Windows@@@?$ComPtr@UITargetedContentContainer@TargetedContent@Services@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITargetedContentContainerInternal@Internal@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@PEAPEAUITargetedContentContainer@TargetedContent@Services@3@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@PEAPEAUITargetedContentContainer@TargetedContent@Services@4@W4tagCOWAIT_FLAGS@@KPEA_N@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateApplicationUserModelIdFromPackageData@WindowsTip@UI@Internal@Windows@@YAJPEBG0PEAPEAG@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z
 *     ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z
 *     ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z
 *     ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEA_N@Z
 *     ?GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z
 *     ?GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGHPEAH@Z
 *     ?GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z
 *     ?GetPropertyPath@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z
 *     ?GetStringProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResolveAlignmentFromName@WindowsTip@UI@Internal@Windows@@YA?AW4SoftLandingOptions@SoftLanding@234@AEAVHString@Wrappers@WRL@Microsoft@@@Z
 *     ?ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YAPEBGPEAUHSTRING__@@@Z
 *     ?ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YAJAEAVHString@Wrappers@WRL@Microsoft@@PEAW4SoftLandingTemplateType@SoftLanding@234@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RuntimeClassInitialize(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  HSTRING *v3; // r15
  HRESULT v5; // ebx
  __int64 v6; // rdx
  __int64 *v7; // rbx
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, PVOID, __int64 *); // rsi
  __int64 *v11; // rdi
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  __int64 *v14; // rbx
  int v15; // r8d
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, char *); // rsi
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v24)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v25; // rdi
  HSTRING_HEADER *v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int64 *); // rsi
  __int64 *v31; // rdi
  HRESULT v32; // esi
  __int64 v33; // rdi
  __int64 (__fastcall *v34)(__int64, void **); // rbx
  int StringProperty; // eax
  __int64 v36; // rdx
  int OptionalStringProperty; // eax
  HSTRING v38; // rcx
  HSTRING v39; // rdi
  HSTRING v40; // rdx
  int OptionalNumericProperty; // eax
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // r8
  int OptionalBoolProperty; // eax
  enum Windows::Internal::UI::SoftLanding::SoftLandingTemplateType *v46; // r8
  __int64 v47; // rdx
  _DWORD *v48; // r12
  __int64 v49; // rdx
  HSTRING *v50; // r15
  __int64 (__fastcall ***v51)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v52)(_QWORD, GUID *, __int64 *); // rbx
  int v53; // eax
  __int64 v54; // rbx
  __int64 (__fastcall *v55)(__int64, HSTRING *); // rsi
  int v56; // eax
  __int64 v57; // rbx
  __int64 (__fastcall *v58)(__int64, HSTRING *); // rsi
  int v59; // eax
  __int64 v60; // rbx
  __int64 (__fastcall *v61)(__int64, HSTRING *); // rsi
  int v62; // eax
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v64; // rax
  unsigned __int16 **v65; // r9
  int ApplicationUserModelIdFromPackageData; // eax
  void *v67; // rbx
  HRESULT v68; // eax
  Windows::Internal::UI::WindowsTip *v69; // rax
  HRESULT v70; // eax
  HSTRING_HEADER *v71; // rax
  HRESULT v72; // eax
  HSTRING_HEADER *v73; // rax
  HRESULT v74; // eax
  bool v75; // cc
  __int64 v76; // rdx
  int v77; // eax
  void *v79; // [rsp+30h] [rbp-79h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-71h] BYREF
  __int64 (__fastcall ***v81)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-69h] BYREF
  __int64 (__fastcall ***v82)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-61h] BYREF
  __int64 v83; // [rsp+50h] [rbp-59h] BYREF
  __int64 v84; // [rsp+58h] [rbp-51h] BYREF
  HSTRING v85; // [rsp+60h] [rbp-49h] BYREF
  const unsigned __int16 *v86; // [rsp+68h] [rbp-41h] BYREF
  bool v87; // [rsp+70h] [rbp-39h] BYREF
  HSTRING string; // [rsp+78h] [rbp-31h] BYREF
  HSTRING v89; // [rsp+80h] [rbp-29h] BYREF
  HSTRING v90; // [rsp+88h] [rbp-21h] BYREF
  __int64 v91; // [rsp+90h] [rbp-19h] BYREF
  int v92; // [rsp+98h] [rbp-11h] BYREF
  int v93; // [rsp+9Ch] [rbp-Dh] BYREF
  __int64 v94; // [rsp+A0h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v96; // [rsp+C0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v3 = (HSTRING *)((char *)this + 216);
  pv = a2;
  v89 = (HSTRING)a3;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 65) = 0;
  *((_QWORD *)this + 33) = 0LL;
  v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
         (HSTRING *)this + 6,
         (const unsigned __int16 **)&pv);
  if ( v5 >= 0 )
  {
    v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
           (HSTRING *)this + 7,
           (const unsigned __int16 **)&v89);
    if ( v5 < 0 )
    {
      v6 = 823LL;
      goto LABEL_3;
    }
    v94 = 0LL;
    v7 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&v94,
                       &v86);
    v96 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Services.TargetedContent.TargetedContentContainer",
      0x3Au,
      0x39u);
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>>(
           v96,
           v7);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        826LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v8);
LABEL_127:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v94);
      return (unsigned int)v5;
    }
    v9 = v94;
    v82 = 0LL;
    v10 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v94 + 48LL);
    v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v82,
                        &v86);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&pv);
    v13 = v10(v9, v12[1].Reserved.Reserved1, v11);
    v5 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        829LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v13);
LABEL_10:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v82);
      goto LABEL_127;
    }
    v81 = 0LL;
    v14 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v81,
                        &v86);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    v16 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *,Windows::Services::TargetedContent::ITargetedContentContainer * *>(
            v82,
            (__int64)v14,
            v15);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 832LL;
LABEL_13:
      v18 = (unsigned int)v16;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)v18);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v81);
      goto LABEL_10;
    }
    v16 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*v81)[8])(v81, &v92);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 835LL;
      goto LABEL_13;
    }
    if ( v92 != 2 )
    {
      v5 = -2147019873;
      v17 = 836LL;
      v18 = 2147947423LL;
      goto LABEL_14;
    }
    v83 = 0LL;
    v19 = Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainer>::As<Windows::Services::TargetedContent::Internal::ITargetedContentContainerInternal>(
            &v81,
            &v83);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 839LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v19);
LABEL_23:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v83);
      goto LABEL_15;
    }
    v19 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v83 + 48LL))(v83, &v93);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 841LL;
      goto LABEL_22;
    }
    v21 = v83;
    *((_BYTE *)this + 168) = v93 == 3;
    v22 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v21 + 56LL);
    WindowsDeleteString(*((HSTRING *)this + 8));
    *((_QWORD *)this + 8) = 0LL;
    v19 = v22(v21, (char *)this + 64);
    v5 = v19;
    if ( v19 < 0 )
    {
      v20 = 843LL;
      goto LABEL_22;
    }
    v23 = v81;
    v84 = 0LL;
    v24 = (*v81)[10];
    v25 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v84,
                        &v86);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
    v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v89);
    v27 = v24(v23, (GUID *)v26[1].Reserved.Reserved1, v25);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 846LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v28,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v27);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
      goto LABEL_23;
    }
    v29 = v84;
    v30 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v84 + 64LL);
    v31 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)this + 144,
                        &v86);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v31);
    v27 = v30(v29, v31);
    v32 = 0;
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 848LL;
      goto LABEL_30;
    }
    v33 = *((_QWORD *)this + 18);
    v79 = 0LL;
    v34 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v33 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v79);
    StringProperty = v34(v33, &v79);
    v5 = StringProperty;
    if ( StringProperty < 0 )
    {
      v36 = 850LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v36,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)StringProperty);
LABEL_37:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v79);
      goto LABEL_31;
    }
    WindowsDeleteString(*((HSTRING *)this + 9));
    pv = v79;
    *((_QWORD *)this + 9) = 0LL;
    StringProperty = Windows::Internal::UI::WindowsTip::GetStringProperty(
                       (__int64 *)&pv,
                       L"visualObject",
                       (HSTRING *)this + 9);
    v5 = StringProperty;
    if ( StringProperty < 0 )
    {
      v36 = 852LL;
      goto LABEL_36;
    }
    WindowsDeleteString(0LL);
    pv = v79;
    string = 0LL;
    OptionalStringProperty = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                               (__int64 *)&pv,
                               L"visualFallbackObject",
                               &string);
    v5 = OptionalStringProperty;
    if ( OptionalStringProperty < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        855LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)OptionalStringProperty);
      v38 = string;
LABEL_42:
      WindowsDeleteString(v38);
      goto LABEL_37;
    }
    v39 = string;
    if ( !WindowsIsStringEmpty(string) )
    {
      pv = Windows::Internal::UI::WindowsTip::ResolveFallbackPositionFromName(
             (Windows::Internal::UI::WindowsTip *)v39,
             v40);
      OptionalNumericProperty = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                                  (HSTRING *)this + 17,
                                  (const unsigned __int16 **)&pv);
      v5 = OptionalNumericProperty;
      if ( OptionalNumericProperty < 0 )
      {
        v42 = 858LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v42,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)OptionalNumericProperty);
LABEL_47:
        v38 = v39;
        goto LABEL_42;
      }
    }
    pv = v79;
    OptionalNumericProperty = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&pv, L"text1", v3);
    v5 = OptionalNumericProperty;
    if ( OptionalNumericProperty < 0 )
    {
      v42 = 861LL;
      goto LABEL_46;
    }
    pv = v79;
    OptionalNumericProperty = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                                (__int64 *)&pv,
                                L"text2",
                                (HSTRING *)this + 28);
    v5 = OptionalNumericProperty;
    if ( OptionalNumericProperty < 0 )
    {
      v42 = 862LL;
      goto LABEL_46;
    }
    WindowsDeleteString(*((HSTRING *)this + 20));
    pv = v79;
    *((_QWORD *)this + 20) = 0LL;
    OptionalNumericProperty = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                                (__int64 *)&pv,
                                L"text1Fallback",
                                (HSTRING *)this + 20);
    v5 = OptionalNumericProperty;
    if ( OptionalNumericProperty < 0 )
    {
      v42 = 863LL;
      goto LABEL_46;
    }
    WindowsDeleteString(*((HSTRING *)this + 19));
    pv = v79;
    *((_QWORD *)this + 19) = 0LL;
    OptionalNumericProperty = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                                (__int64 *)&pv,
                                L"text2Fallback",
                                (HSTRING *)this + 19);
    v5 = OptionalNumericProperty;
    if ( OptionalNumericProperty < 0 )
    {
      v42 = 864LL;
      goto LABEL_46;
    }
    WindowsDeleteString(*((HSTRING *)this + 10));
    pv = v79;
    *((_QWORD *)this + 10) = 0LL;
    OptionalNumericProperty = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                                (__int64 *)&pv,
                                L"anchorText",
                                (HSTRING *)this + 10);
    v5 = OptionalNumericProperty;
    if ( OptionalNumericProperty < 0 )
    {
      v42 = 865LL;
      goto LABEL_46;
    }
    WindowsDeleteString(*((HSTRING *)this + 14));
    pv = v79;
    *((_QWORD *)this + 14) = 0LL;
    OptionalNumericProperty = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                                (__int64 *)&pv,
                                L"text3",
                                (HSTRING *)this + 14);
    v5 = OptionalNumericProperty;
    if ( OptionalNumericProperty < 0 )
    {
      v42 = 866LL;
      goto LABEL_46;
    }
    WindowsDeleteString(*((HSTRING *)this + 15));
    pv = v79;
    *((_QWORD *)this + 15) = 0LL;
    OptionalNumericProperty = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                                (__int64 *)&pv,
                                L"backgroundColor",
                                (HSTRING *)this + 15);
    v5 = OptionalNumericProperty;
    if ( OptionalNumericProperty < 0 )
    {
      v42 = 867LL;
      goto LABEL_46;
    }
    pv = v79;
    OptionalNumericProperty = Windows::Internal::UI::WindowsTip::GetOptionalNumericProperty(
                                (__int64 *)&pv,
                                v43,
                                v44,
                                (_DWORD *)this + 43);
    v5 = OptionalNumericProperty;
    if ( OptionalNumericProperty < 0 )
    {
      v42 = 868LL;
      goto LABEL_46;
    }
    WindowsDeleteString(0LL);
    pv = v79;
    v85 = 0LL;
    OptionalBoolProperty = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                             (__int64 *)&pv,
                             L"templateName",
                             &v85);
    v5 = OptionalBoolProperty;
    if ( OptionalBoolProperty < 0 )
    {
      v47 = 871LL;
LABEL_66:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v47,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)OptionalBoolProperty);
LABEL_67:
      WindowsDeleteString(v85);
      goto LABEL_47;
    }
    v48 = (_DWORD *)((char *)this + 256);
    OptionalBoolProperty = Windows::Internal::UI::WindowsTip::ResolveTemplateFromName(
                             &v85,
                             (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this + 256),
                             v46);
    v5 = OptionalBoolProperty;
    if ( OptionalBoolProperty < 0 )
    {
      v47 = 872LL;
      goto LABEL_66;
    }
    WindowsDeleteString(v85);
    pv = v79;
    v85 = 0LL;
    OptionalBoolProperty = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                             (__int64 *)&pv,
                             L"alignment",
                             &v85);
    v5 = OptionalBoolProperty;
    if ( OptionalBoolProperty < 0 )
    {
      v47 = 873LL;
      goto LABEL_66;
    }
    *((_DWORD *)this + 65) |= Windows::Internal::UI::WindowsTip::ResolveAlignmentFromName(&v85);
    pv = v79;
    OptionalBoolProperty = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
                             (__int64 *)&pv,
                             L"useRawTreeWalker",
                             &v87);
    v5 = OptionalBoolProperty;
    if ( OptionalBoolProperty < 0 )
    {
      v47 = 876LL;
      goto LABEL_66;
    }
    if ( v87 )
    {
      *((_DWORD *)this + 65) |= 0x200u;
    }
    pv = v79;
    OptionalBoolProperty = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
                             (__int64 *)&pv,
                             L"isUserInteractionRequiredForDismissal",
                             (bool *)this + 176);
    v5 = OptionalBoolProperty;
    if ( OptionalBoolProperty < 0 )
    {
      v47 = 879LL;
      goto LABEL_66;
    }
    pv = v79;
    OptionalBoolProperty = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
                             (__int64 *)&pv,
                             L"isImageQualifiedForLightTheme",
                             (bool *)this + 177);
    v5 = OptionalBoolProperty;
    if ( OptionalBoolProperty < 0 )
    {
      v47 = 880LL;
      goto LABEL_66;
    }
    WindowsDeleteString(*((HSTRING *)this + 16));
    pv = v79;
    *((_QWORD *)this + 16) = 0LL;
    OptionalBoolProperty = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                             (__int64 *)&pv,
                             L"imageMargin",
                             (HSTRING *)this + 16);
    v5 = OptionalBoolProperty;
    if ( OptionalBoolProperty < 0 )
    {
      v47 = 883LL;
      goto LABEL_66;
    }
    if ( *v48 == 1 || *v48 == 4 )
    {
      pv = v79;
      OptionalBoolProperty = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                               (__int64 *)&pv,
                               L"hero.alt",
                               (HSTRING *)this + 30);
      v5 = OptionalBoolProperty;
      if ( OptionalBoolProperty < 0 )
      {
        v47 = 887LL;
        goto LABEL_66;
      }
      v50 = (HSTRING *)((char *)this + 232);
      pv = v79;
      OptionalBoolProperty = Windows::Internal::UI::WindowsTip::GetImagePathProperty(
                               (__int64 *)&pv,
                               L"hero",
                               (HSTRING *)this + 29);
      v5 = OptionalBoolProperty;
      if ( OptionalBoolProperty < 0 )
      {
        v47 = 888LL;
        goto LABEL_66;
      }
    }
    else
    {
      pv = v79;
      OptionalBoolProperty = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                               (__int64 *)&pv,
                               L"tile.alt",
                               (HSTRING *)this + 30);
      v5 = OptionalBoolProperty;
      if ( OptionalBoolProperty < 0 )
      {
        v47 = 892LL;
        goto LABEL_66;
      }
      v50 = (HSTRING *)((char *)this + 232);
      pv = v79;
      OptionalBoolProperty = Windows::Internal::UI::WindowsTip::GetOptionalImagePathProperty(
                               (__int64 *)&pv,
                               v49,
                               (HSTRING *)this + 29);
      v5 = OptionalBoolProperty;
      if ( OptionalBoolProperty < 0 )
      {
        v47 = 893LL;
        goto LABEL_66;
      }
    }
    if ( WindowsIsStringEmpty(*v50) )
    {
      v91 = 0LL;
      v51 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 18);
      v52 = **v51;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v91);
      v53 = v52(v51, &GUID_2b3a823f_4d5a_4980_a36f_107ca5a7ddbd, &v91);
      v5 = v53;
      if ( v53 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          900LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v53);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v91);
        goto LABEL_67;
      }
      v54 = v91;
      v55 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v91 + 48LL);
      WindowsDeleteString(0LL);
      v90 = 0LL;
      v56 = v55(v54, &v90);
      v32 = 0;
      if ( v56 < 0 || WindowsIsStringEmpty(v90) )
      {
        v57 = v91;
        string = 0LL;
        v58 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v91 + 56LL);
        WindowsDeleteString(0LL);
        v89 = 0LL;
        v59 = v58(v57, &v89);
        v32 = 0;
        if ( v59 >= 0 )
        {
          v60 = v91;
          v61 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v91 + 72LL);
          WindowsDeleteString(string);
          v62 = v61(v60, &string);
          v32 = 0;
          if ( v62 >= 0 )
          {
            pv = 0LL;
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            v64 = WindowsGetStringRawBuffer(v89, 0LL);
            ApplicationUserModelIdFromPackageData = Windows::Internal::UI::WindowsTip::CreateApplicationUserModelIdFromPackageData(
                                                      v64,
                                                      StringRawBuffer,
                                                      (unsigned __int16 *)&pv,
                                                      v65);
            if ( ApplicationUserModelIdFromPackageData < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                910LL,
                (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                (const char *)(unsigned int)ApplicationUserModelIdFromPackageData);
            }
            v67 = pv;
            v68 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v90, (const unsigned __int16 **)&pv);
            if ( v68 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                911LL,
                (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                (const char *)(unsigned int)v68);
            }
            if ( v67 )
            {
              CoTaskMemFree(v67);
            }
          }
        }
        WindowsDeleteString(string);
        string = 0LL;
        WindowsDeleteString(v89);
      }
      if ( !WindowsIsStringEmpty(v90) )
      {
        v89 = 0LL;
        pv = 0LL;
        string = 0LL;
        v69 = (Windows::Internal::UI::WindowsTip *)WindowsGetStringRawBuffer(v90, 0LL);
        if ( (int)Windows::Internal::UI::WindowsTip::GetAppProperties(
                    v69,
                    (unsigned __int16 *)&string,
                    (unsigned __int16 **)&pv,
                    (unsigned __int16 **)&v89) >= 0 )
        {
          v86 = (const unsigned __int16 *)v89;
          v70 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((HSTRING *)this + 15, &v86);
          if ( v70 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              922LL,
              (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              (const char *)(unsigned int)v70);
          }
          v86 = (const unsigned __int16 *)pv;
          v71 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v86);
          v72 = WindowsDuplicateString((HSTRING)v71[1].Reserved.Reserved1, v50);
          if ( v72 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              923LL,
              (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              (const char *)(unsigned int)v72);
          }
          v86 = (const unsigned __int16 *)string;
          v73 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v86);
          v74 = WindowsDuplicateString((HSTRING)v73[1].Reserved.Reserved1, (HSTRING *)this + 30);
          if ( v74 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              924LL,
              (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              (const char *)(unsigned int)v74);
          }
        }
        if ( v89 )
        {
          CoTaskMemFree(v89);
        }
        if ( string )
        {
          CoTaskMemFree(string);
        }
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
      }
      WindowsDeleteString(v90);
      v90 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v91);
    }
    *((_QWORD *)this + 23) = 0LL;
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
    *((_QWORD *)this + 26) = 0LL;
    v75 = (unsigned int)(*v48 - 2) <= 2;
    v86 = (const unsigned __int16 *)v79;
    if ( v75 )
    {
      v77 = Windows::Internal::UI::WindowsTip::GetStringProperty(
              (__int64 *)&v86,
              L"button1_content",
              (HSTRING *)this + 23);
      v32 = v77;
      if ( v77 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          935LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v77);
        goto LABEL_126;
      }
      v86 = (const unsigned __int16 *)v79;
      OptionalBoolProperty = Windows::Internal::UI::WindowsTip::GetStringProperty(
                               (__int64 *)&v86,
                               L"button2_content",
                               (HSTRING *)this + 25);
      v32 = 0;
      v5 = OptionalBoolProperty;
      if ( OptionalBoolProperty < 0 )
      {
        v47 = 936LL;
        goto LABEL_66;
      }
      v86 = (const unsigned __int16 *)v79;
      OptionalBoolProperty = Windows::Internal::UI::WindowsTip::GetPropertyPath(
                               (__int64 *)&v86,
                               L"onButton1Click",
                               (HSTRING *)this + 24);
      v5 = OptionalBoolProperty;
      if ( OptionalBoolProperty < 0 )
      {
        v47 = 937LL;
        goto LABEL_66;
      }
      v86 = (const unsigned __int16 *)v79;
      OptionalBoolProperty = Windows::Internal::UI::WindowsTip::GetPropertyPath(
                               (__int64 *)&v86,
                               L"onButton2Click",
                               (HSTRING *)this + 26);
      v5 = OptionalBoolProperty;
      if ( OptionalBoolProperty < 0 )
      {
        v47 = 938LL;
        goto LABEL_66;
      }
    }
    else
    {
      OptionalBoolProperty = Windows::Internal::UI::WindowsTip::GetPropertyPath(
                               (__int64 *)&v86,
                               L"onClick",
                               (HSTRING *)this + 31);
      v5 = OptionalBoolProperty;
      if ( OptionalBoolProperty < 0 )
      {
        v47 = 942LL;
        goto LABEL_66;
      }
    }
    if ( *v48 == 3 )
    {
      v86 = (const unsigned __int16 *)v79;
      OptionalBoolProperty = Windows::Internal::UI::WindowsTip::GetNumericPropertyAsString(
                               (__int64 *)&v86,
                               v76,
                               (HSTRING *)this + 13);
      v5 = OptionalBoolProperty;
      if ( OptionalBoolProperty < 0 )
      {
        v47 = 947LL;
        goto LABEL_66;
      }
    }
LABEL_126:
    WindowsDeleteString(v85);
    WindowsDeleteString(v39);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v79);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v83);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v81);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v82);
    v5 = v32;
    goto LABEL_127;
  }
  v6 = 822LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
