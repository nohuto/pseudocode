/*
 * XREFs of ?Invoke@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UILauncherStatics@System@Windows@@@?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z
 *     ?IsUriSupported@CFindMyPenHelper@DataModel@SystemSettings@@SAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     InputTrackerUtils::GetPenLocation
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::DataModel::CFindMyPenLinkHandler::Invoke(
        SystemSettings::DataModel::CFindMyPenLinkHandler *this,
        HWND a2)
{
  unsigned __int16 **v2; // r8
  int ResourceStringById; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  struct _FILETIME v6; // xmm6_8
  __int64 v7; // xmm7_8
  __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, PVOID, struct Windows::Foundation::IUriRuntimeClass **); // rdi
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  const unsigned __int16 *v14; // rdx
  __int64 *v15; // rax
  int IsUriSupported; // eax
  __int64 v17; // rdx
  HSTRING v18; // rdi
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, struct Windows::Foundation::IUriRuntimeClass *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *); // rdi
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, PVOID, struct Windows::Foundation::IUriRuntimeClass **); // rdi
  HSTRING_HEADER *v28; // rax
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, struct Windows::Foundation::IUriRuntimeClass *, __int64 *); // rdi
  struct Windows::Foundation::IUriRuntimeClass *v32; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B8h] BYREF
  bool v34[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v35)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+70h] [rbp-98h] BYREF
  struct _FILETIME v38; // [rsp+78h] [rbp-90h] BYREF
  __int64 (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v40[4]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v41; // [rsp+90h] [rbp-78h]
  __int64 v42; // [rsp+98h] [rbp-70h]
  const WCHAR *v43[3]; // [rsp+A0h] [rbp-68h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-50h] BYREF
  HSTRING v45; // [rsp+D0h] [rbp-38h]
  HSTRING_HEADER string; // [rsp+D8h] [rbp-30h] BYREF
  struct _FILETIME v47[2]; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  string.Reserved.Reserved2[0] = 0;
  *(_OWORD *)&string.Reserved.Reserved2[8] = 0LL;
  *(_OWORD *)&v47[0].dwLowDateTime = 0LL;
  InputTrackerUtils::GetPenLocation((__int64)&string, a2);
  if ( !string.Reserved.Reserved2[0] || !SystemSettings::DataModel::CFindMyPenHelper::IsFileTimeValid(&v47[1]) )
  {
    return 0LL;
  }
  memset(v43, 0, sizeof(v43));
  *(_QWORD *)v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v40);
  v41 = -1LL;
  v42 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         L"SystemSettings_FindMyPen_SurfacePenName",
                         (char **)v40,
                         v2);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v5 = 782LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)ResourceStringById);
LABEL_42:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v40);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v43);
    return v4;
  }
  v38 = v47[1];
  v6 = v47[0];
  v7 = *(_QWORD *)&string.Reserved.Reserved2[16];
  v8 = *(_QWORD *)v40;
  ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                         (__int64)v43,
                         (size_t *)L"bingmaps://?device=%s&loc=%f~%f&acc=%f&ts=%u",
                         *(_QWORD *)v40,
                         *(_QWORD *)&string.Reserved.Reserved2[16],
                         *(_QWORD *)v47,
                         *(_QWORD *)&string.Reserved.Reserved2[8],
                         (unsigned int)(*(_QWORD *)&v47[1] / 0x989680uLL) + 1240428288);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v5 = 788LL;
    goto LABEL_7;
  }
  v33 = 0LL;
  v45 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         (__int64)v45,
         &v33);
  v4 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      791LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v9);
LABEL_41:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    goto LABEL_42;
  }
  v32 = 0LL;
  v10 = v33;
  v11 = *(__int64 (__fastcall **)(__int64, PVOID, struct Windows::Foundation::IUriRuntimeClass **))(*(_QWORD *)v33 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&string, v43);
  v13 = v11(v10, v12[1].Reserved.Reserved1, &v32);
  v4 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      794LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v13);
LABEL_40:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    goto LABEL_41;
  }
  v35 = 0LL;
  v15 = (__int64 *)Windows::Internal::StringReference::StringReference(
                     (HSTRING *)&string,
                     (const unsigned __int16 (*)[24])v14);
  IsUriSupported = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(
                     *v15,
                     (__int64 *)&v35);
  v4 = IsUriSupported;
  if ( IsUriSupported < 0 )
  {
    v17 = 797LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)IsUriSupported);
LABEL_39:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    goto LABEL_40;
  }
  v45 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.WindowsMaps_8wekyb3d8bbwe",
    0x24u,
    0x23u);
  v18 = v45;
  v45 = 0LL;
  IsUriSupported = SystemSettings::DataModel::CFindMyPenHelper::IsUriSupported(v32, v18, v34);
  v4 = IsUriSupported;
  if ( IsUriSupported < 0 )
  {
    v17 = 802LL;
    goto LABEL_14;
  }
  v37 = 0LL;
  v19 = Microsoft::WRL::ComPtr<IActivationFactory>::As<Windows::System::ILauncherStatics>(&v35, &v37);
  v4 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      805LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v19);
LABEL_38:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    goto LABEL_39;
  }
  v36 = 0LL;
  if ( v34[0] )
  {
    v39 = 0LL;
    v38 = 0LL;
    v47[0] = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &string,
      L"Windows.System.LauncherOptions",
      0x1Fu,
      0x1Eu);
    v20 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
            *(_QWORD *)v47,
            (__int64 *)&v39);
    v4 = v20;
    if ( v20 < 0 )
    {
      v21 = 813LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      goto LABEL_38;
    }
    v20 = Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
            &v39,
            (__int64 *)&v38);
    v4 = v20;
    if ( v20 < 0 )
    {
      v21 = 814LL;
      goto LABEL_22;
    }
    v20 = (*(__int64 (__fastcall **)(struct _FILETIME, HSTRING))(**(_QWORD **)&v38 + 56LL))(v38, v18);
    v4 = v20;
    if ( v20 < 0 )
    {
      v21 = 815LL;
      goto LABEL_22;
    }
    v22 = v37;
    v23 = *(__int64 (__fastcall **)(__int64, struct Windows::Foundation::IUriRuntimeClass *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*(_QWORD *)v37 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    v20 = v23(v22, v32, v39, &v36);
    v4 = v20;
    if ( v20 < 0 )
    {
      v21 = 816LL;
      goto LABEL_22;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    goto LABEL_44;
  }
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)&hstringHeader,
          (size_t *)L"https://bing.com/maps/default.aspx?cp=%f~%f&sp=point.%f_%f_%s",
          v7,
          v6,
          v7,
          v6,
          v8);
  v4 = v24;
  if ( v24 < 0 )
  {
    v25 = 826LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    goto LABEL_37;
  }
  v26 = v33;
  v27 = *(__int64 (__fastcall **)(__int64, PVOID, struct Windows::Foundation::IUriRuntimeClass **))(*(_QWORD *)v33 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&string, (const WCHAR **)&hstringHeader);
  v24 = v27(v26, v28[1].Reserved.Reserved1, &v32);
  v4 = v24;
  if ( v24 < 0 )
  {
    v25 = 828LL;
    goto LABEL_36;
  }
  v29 = v37;
  v30 = *(__int64 (__fastcall **)(__int64, struct Windows::Foundation::IUriRuntimeClass *, __int64 *))(*(_QWORD *)v37 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  v24 = v30(v29, v32, &v36);
  v4 = v24;
  if ( v24 < 0 )
  {
    v25 = 829LL;
    goto LABEL_36;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v43);
  return 0LL;
}
