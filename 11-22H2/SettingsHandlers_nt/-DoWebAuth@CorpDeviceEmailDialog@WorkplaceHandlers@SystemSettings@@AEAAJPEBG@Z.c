/*
 * XREFs of ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x180198710
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x18019769C (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800232DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800258F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800562BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180196588 (--0-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorT.c)
 *     ??1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ @ 0x180196ED8 (--1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ @ 0x18019B080 (-StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18019B17C (-Stop@-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflect.c)
 *     ?AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG@Z @ 0x18019D66C (-AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@.c)
 *     ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x18019D710 (-DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClass.c)
 *     ?GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBGPEAPEAG@Z @ 0x18019D918 (-GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rbx
  int ActivationFactory; // eax
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v8)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **); // rdi
  unsigned int v9; // r8d
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v14)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **); // rdi
  unsigned int v15; // r8d
  HSTRING_HEADER *v16; // rax
  bool v17; // di
  PCWSTR StringRawBuffer; // rsi
  PCWSTR v19; // rbx
  PCWSTR v20; // rax
  __int64 (__fastcall ***v21)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v22)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **); // rdi
  unsigned __int16 **v23; // r8
  int ResourceStringById; // eax
  SystemSettings::DataModel::CWebAuthHelper *v25; // rcx
  __int64 v26; // rdx
  int v27; // eax
  struct Windows::Foundation::IUriRuntimeClassFactory *v28; // rdx
  const unsigned __int16 *v29; // r8
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v32; // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v33)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **); // [rsp+50h] [rbp-B0h] BYREF
  struct Windows::Foundation::IUriRuntimeClassFactory *v34; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v35; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v37[3]; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v38; // [rsp+88h] [rbp-78h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-70h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-58h]
  _QWORD v41[40]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v41);
  v41[0] = &CorpDeviceManagementSettingsTelemetry::WebAuth::`vftable';
  CorpDeviceManagementSettingsTelemetry::WebAuth::StartActivity((CorpDeviceManagementSettingsTelemetry::WebAuth *)v41);
  if ( !a2 )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x415,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)0x80070057LL);
LABEL_24:
    CorpDeviceManagementSettingsTelemetry::WebAuth::~WebAuth((CorpDeviceManagementSettingsTelemetry::WebAuth *)v41);
    return v4;
  }
  *((_QWORD *)this + 32) = GetForegroundWindow();
  v33 = 0LL;
  v34 = 0LL;
  memset(v37, 0, sizeof(v37));
  v40 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v5 = v40;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_c1d432ba_c824_4452_a7fd_512bc3bbe9a1, &v33);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_23:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    goto LABEL_24;
  }
  v32 = 0LL;
  string = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v33;
  v8 = (*v33)[7];
  WindowsDeleteString(0LL);
  v32 = 0LL;
  v38 = (const WCHAR *)*((_QWORD *)this + 43);
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v38, v9);
  v11 = v8(v7, (GUID *)v10[1].Reserved.Reserved1, (struct Windows::Foundation::IUriRuntimeClassFactory **)&v32);
  v4 = v11;
  if ( v11 < 0 )
  {
    v12 = 1054LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v11);
LABEL_22:
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v32);
    v32 = 0LL;
    goto LABEL_23;
  }
  v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v33;
  v14 = (*v33)[7];
  WindowsDeleteString(string);
  string = 0LL;
  v38 = (const WCHAR *)*((_QWORD *)this + 33);
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v38, v15);
  v11 = v14(v13, (GUID *)v16[1].Reserved.Reserved1, (struct Windows::Foundation::IUriRuntimeClassFactory **)&string);
  v4 = v11;
  if ( v11 < 0 )
  {
    v12 = 1055LL;
    goto LABEL_7;
  }
  v17 = wcsrchr(a2, 0x3Fu) != 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v19 = WindowsGetStringRawBuffer(string, 0LL);
  v20 = WindowsGetStringRawBuffer(v32, 0LL);
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)v37,
          (size_t *)L"%ws%wcappru=%ws&login_hint=%ws&username=%ws",
          a2,
          v17 ? 38 : 63,
          v20,
          v19,
          StringRawBuffer);
  v4 = v11;
  if ( v11 < 0 )
  {
    v12 = 1063LL;
    goto LABEL_7;
  }
  v21 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v33;
  v22 = **v33;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  v11 = v22(v21, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v34);
  v4 = v11;
  if ( v11 < 0 )
  {
    v12 = 1065LL;
    goto LABEL_7;
  }
  v35 = 0LL;
  v36 = 2LL;
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceRegistration_WebAuthTitle",
                         (const unsigned __int16 *)&hstringHeader,
                         v23);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v26 = 1071LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)ResourceStringById);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    WindowsDeleteString(v35);
    v35 = 0LL;
    goto LABEL_22;
  }
  SystemSettings::DataModel::CWebAuthHelper::AddUrlToIntranetZone(v25, v34, v37[0]);
  ResourceStringById = SystemSettings::DataModel::CWebAuthHelper::DoWebAuthRequest(
                         &v35,
                         *((_QWORD *)this + 32),
                         v34,
                         v37[0],
                         *((_QWORD *)this + 43),
                         hstringHeader.Reserved.Reserved1,
                         12);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v26 = 1083LL;
    goto LABEL_21;
  }
  v27 = v36;
  *((_DWORD *)this + 62) = v36;
  if ( v27 )
  {
    *((_DWORD *)this + 132) = HIDWORD(v36);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    WindowsDeleteString(v35);
    v35 = 0LL;
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v32);
    v32 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    CorpDeviceManagementSettingsTelemetry::WebAuth::~WebAuth((CorpDeviceManagementSettingsTelemetry::WebAuth *)v41);
    return 2147500037LL;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 400);
    *((_QWORD *)this + 51) = -1LL;
    *((_QWORD *)this + 52) = -1LL;
    ResourceStringById = SystemSettings::DataModel::CWebAuthHelper::GetResponseTokenValue(
                           (SystemSettings::DataModel::CWebAuthHelper *)&v35,
                           v28,
                           v29,
                           (unsigned __int16 **)this + 50);
    v4 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v26 = 1089LL;
      goto LABEL_21;
    }
    wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v41);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    WindowsDeleteString(v35);
    v35 = 0LL;
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v32);
    v32 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    CorpDeviceManagementSettingsTelemetry::WebAuth::~WebAuth((CorpDeviceManagementSettingsTelemetry::WebAuth *)v41);
    return 0LL;
  }
}
