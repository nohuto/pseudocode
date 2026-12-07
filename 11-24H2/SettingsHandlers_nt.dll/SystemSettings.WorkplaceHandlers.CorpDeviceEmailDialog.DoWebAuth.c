/*
 * XREFs of ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBGPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **); // rdi
  HSTRING_HEADER *v14; // rax
  wchar_t *v15; // rsi
  PCWSTR StringRawBuffer; // rdi
  PCWSTR v17; // rbx
  PCWSTR v18; // rax
  __int64 (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v20)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **); // rdi
  unsigned __int16 **v21; // r8
  int ResourceStringById; // eax
  SystemSettings::DataModel::CWebAuthHelper *v23; // rcx
  __int64 v24; // rdx
  int v25; // eax
  struct Windows::Foundation::IUriRuntimeClassFactory *v26; // rdx
  const unsigned __int16 *v27; // r8
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v30; // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **); // [rsp+50h] [rbp-B0h] BYREF
  struct Windows::Foundation::IUriRuntimeClassFactory *v32; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v33; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v35[3]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v36[4]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+98h] [rbp-68h]
  const WCHAR *v39; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v41; // [rsp+C0h] [rbp-40h]
  volatile signed __int32 *v42[42]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v42);
  v42[0] = (volatile signed __int32 *)&CorpDeviceManagementSettingsTelemetry::WebAuth::`vftable';
  CorpDeviceManagementSettingsTelemetry::WebAuth::StartActivity((CorpDeviceManagementSettingsTelemetry::WebAuth *)v42);
  if ( !a2 )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      992LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)0x80070057LL);
LABEL_24:
    CorpDeviceManagementSettingsTelemetry::WebAuth::~WebAuth(v42);
    return v4;
  }
  *((_QWORD *)this + 32) = GetForegroundWindow();
  v31 = 0LL;
  v32 = 0LL;
  memset(v35, 0, sizeof(v35));
  v41 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v5 = v41;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  ActivationFactory = RoGetActivationFactory(v5, (__int64)&GUID_c1d432ba_c824_4452_a7fd_512bc3bbe9a1, (__int64)&v31);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      997LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_23:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    goto LABEL_24;
  }
  v30 = 0LL;
  string = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v31;
  v8 = (*v31)[7];
  WindowsDeleteString(0LL);
  v30 = 0LL;
  v39 = (const WCHAR *)*((_QWORD *)this + 43);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v39);
  v10 = v8(v7, (GUID *)v9[1].Reserved.Reserved1, (struct Windows::Foundation::IUriRuntimeClassFactory **)&v30);
  v4 = v10;
  if ( v10 < 0 )
  {
    v11 = 1001LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v10);
LABEL_22:
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v30);
    v30 = 0LL;
    goto LABEL_23;
  }
  v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v31;
  v13 = (*v31)[7];
  WindowsDeleteString(string);
  string = 0LL;
  v39 = (const WCHAR *)*((_QWORD *)this + 33);
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v39);
  v10 = v13(v12, (GUID *)v14[1].Reserved.Reserved1, (struct Windows::Foundation::IUriRuntimeClassFactory **)&string);
  v4 = v10;
  if ( v10 < 0 )
  {
    v11 = 1002LL;
    goto LABEL_7;
  }
  v15 = wcsrchr(a2, 0x3Fu);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v17 = WindowsGetStringRawBuffer(string, 0LL);
  v18 = WindowsGetStringRawBuffer(v30, 0LL);
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)v35,
          L"%ws%wcappru=%ws&login_hint=%ws&username=%ws",
          a2,
          v15 != 0LL ? 38 : 63,
          v18,
          v17,
          StringRawBuffer);
  v4 = v10;
  if ( v10 < 0 )
  {
    v11 = 1010LL;
    goto LABEL_7;
  }
  v19 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v31;
  v20 = **v31;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  v10 = v20(v19, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v32);
  v4 = v10;
  if ( v10 < 0 )
  {
    v11 = 1012LL;
    goto LABEL_7;
  }
  v33 = 0LL;
  v34 = 2LL;
  *(_QWORD *)v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
  v37 = -1LL;
  v38 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceRegistration_WebAuthTitle",
                         (char **)v36,
                         v21);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v24 = 1018LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)ResourceStringById);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
    WindowsDeleteString(v33);
    v33 = 0LL;
    goto LABEL_22;
  }
  SystemSettings::DataModel::CWebAuthHelper::AddUrlToIntranetZone(v23, v32, v35[0]);
  ResourceStringById = SystemSettings::DataModel::CWebAuthHelper::DoWebAuthRequest(
                         (__int64)&v33,
                         *((_QWORD *)this + 32),
                         (__int64)v32,
                         v35[0],
                         *((const WCHAR **)this + 43),
                         *(__int64 *)v36,
                         0xCu);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v24 = 1030LL;
    goto LABEL_21;
  }
  v25 = v34;
  *((_DWORD *)this + 62) = v34;
  if ( v25 )
  {
    *((_DWORD *)this + 132) = HIDWORD(v34);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
    WindowsDeleteString(v33);
    v33 = 0LL;
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v30);
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    CorpDeviceManagementSettingsTelemetry::WebAuth::~WebAuth(v42);
    return 2147500037LL;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 400);
    *((_QWORD *)this + 51) = -1LL;
    *((_QWORD *)this + 52) = -1LL;
    ResourceStringById = SystemSettings::DataModel::CWebAuthHelper::GetResponseTokenValue(
                           &v33,
                           v26,
                           v27,
                           (unsigned __int16 **)this + 50);
    v4 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v24 = 1036LL;
      goto LABEL_21;
    }
    wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v42);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
    WindowsDeleteString(v33);
    v33 = 0LL;
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v30);
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    CorpDeviceManagementSettingsTelemetry::WebAuth::~WebAuth(v42);
    return 0LL;
  }
}
