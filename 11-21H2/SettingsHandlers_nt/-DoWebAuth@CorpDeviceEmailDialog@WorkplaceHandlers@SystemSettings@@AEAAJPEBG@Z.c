/*
 * XREFs of ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801651B0
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x18016379C (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180053880 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_180053880.c)
 *     ??1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ @ 0x180162D10 (--1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ @ 0x1801692D8 (-StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180169468 (-Stop@-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflect.c)
 *     ?AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG@Z @ 0x18016BDEC (-AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@.c)
 *     ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x18016BEA4 (-DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClass.c)
 *     ?GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBGPEAPEAG@Z @ 0x18016C148 (-GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  HRESULT v5; // eax
  int ActivationFactory; // eax
  struct Windows::Foundation::IUriRuntimeClassFactory *v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v10)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **); // rdi
  unsigned int v11; // r8d
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  struct Windows::Foundation::IUriRuntimeClassFactory *v14; // rcx
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v17)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **); // rdi
  unsigned int v18; // r8d
  HSTRING_HEADER *v19; // rax
  int v20; // eax
  struct Windows::Foundation::IUriRuntimeClassFactory *v21; // rcx
  __int64 (__fastcall ***v22)(_QWORD, _QWORD, _QWORD); // rcx
  bool v23; // di
  PCWSTR StringRawBuffer; // rsi
  PCWSTR v25; // rbx
  PCWSTR v26; // rax
  int v27; // eax
  struct Windows::Foundation::IUriRuntimeClassFactory *v28; // rcx
  __int64 (__fastcall ***v29)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v30)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v31)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **); // rdi
  struct Windows::Foundation::IUriRuntimeClassFactory *v32; // rcx
  int v33; // eax
  unsigned __int16 **v34; // r8
  struct Windows::Foundation::IUriRuntimeClassFactory *v35; // rcx
  __int64 (__fastcall ***v36)(_QWORD, _QWORD, _QWORD); // rcx
  int ResourceStringById; // eax
  SystemSettings::DataModel::CWebAuthHelper *v38; // rcx
  struct Windows::Foundation::IUriRuntimeClassFactory *v39; // rcx
  __int64 (__fastcall ***v40)(_QWORD, _QWORD, _QWORD); // rcx
  void *v41; // rdi
  PVOID Reserved1; // rsi
  int v43; // eax
  struct Windows::Foundation::IUriRuntimeClassFactory *v44; // rdx
  const unsigned __int16 *v45; // r8
  struct Windows::Foundation::IUriRuntimeClassFactory *v46; // rcx
  __int64 (__fastcall ***v47)(_QWORD, _QWORD, _QWORD); // rcx
  int v48; // eax
  void *v49; // rcx
  int ResponseTokenValue; // eax
  struct Windows::Foundation::IUriRuntimeClassFactory *v51; // rcx
  __int64 (__fastcall ***v52)(_QWORD, _QWORD, _QWORD); // rcx
  struct Windows::Foundation::IUriRuntimeClassFactory *v54; // rcx
  __int64 (__fastcall ***v55)(_QWORD, _QWORD, _QWORD); // rcx
  struct Windows::Foundation::IUriRuntimeClassFactory *v56; // rcx
  __int64 (__fastcall ***v57)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v58)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **); // [rsp+40h] [rbp-C0h] BYREF
  struct Windows::Foundation::IUriRuntimeClassFactory *v59; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v60; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v61; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v62; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v63; // [rsp+68h] [rbp-98h]
  const WCHAR *v64; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv[3]; // [rsp+78h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-70h] BYREF
  HSTRING string; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v68[4]; // [rsp+B0h] [rbp-50h] BYREF
  int v69; // [rsp+D0h] [rbp-30h]
  int *v70; // [rsp+D8h] [rbp-28h]
  int *v71; // [rsp+E0h] [rbp-20h]
  int v72; // [rsp+E8h] [rbp-18h] BYREF
  char v73; // [rsp+ECh] [rbp-14h]
  int v74; // [rsp+110h] [rbp+10h] BYREF
  const char *v75; // [rsp+118h] [rbp+18h]
  __int64 v76; // [rsp+120h] [rbp+20h]
  char v77; // [rsp+128h] [rbp+28h]
  __int64 v78; // [rsp+130h] [rbp+30h]
  _BYTE v79[152]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v80; // [rsp+1D0h] [rbp+D0h]
  __int128 v81; // [rsp+1D8h] [rbp+D8h]
  __int64 v82; // [rsp+1E8h] [rbp+E8h]
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v68[1] = 0LL;
  v68[2] = v68;
  v68[3] = 0LL;
  v69 = 0;
  v70 = &v74;
  v71 = &v72;
  v72 = 0;
  v73 = 0;
  v77 = 0;
  v74 = 0;
  v75 = "WebAuth";
  v76 = 0LL;
  v78 = 1LL;
  v80 = 0LL;
  memset_0(v79, 0, sizeof(v79));
  v81 = 0LL;
  v82 = 0LL;
  v68[0] = &CorpDeviceManagementSettingsTelemetry::WebAuth::`vftable';
  CorpDeviceManagementSettingsTelemetry::WebAuth::StartActivity((CorpDeviceManagementSettingsTelemetry::WebAuth *)v68);
  if ( !a2 )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x415,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)0x80070057LL);
LABEL_72:
    CorpDeviceManagementSettingsTelemetry::WebAuth::~WebAuth((CorpDeviceManagementSettingsTelemetry::WebAuth *)v68);
    return v4;
  }
  *((_QWORD *)this + 32) = GetForegroundWindow();
  v58 = 0LL;
  v59 = 0LL;
  memset(pv, 0, sizeof(pv));
  string = 0LL;
  v5 = WindowsCreateStringReference(L"Windows.Foundation.Uri", 0x16u, &hstringHeader, &string);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
    JUMPOUT(0x180165D6ELL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_c1d432ba_c824_4452_a7fd_512bc3bbe9a1, &v58);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)ActivationFactory);
    v7 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClassFactory *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v58;
    if ( v58 )
    {
      v58 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v8)[2])(v8);
    }
    goto LABEL_72;
  }
  v61 = 0LL;
  v60 = 0LL;
  v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v58;
  v10 = (*v58)[7];
  WindowsDeleteString(0LL);
  v61 = 0LL;
  v64 = (const WCHAR *)*((_QWORD *)this + 43);
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v64, v11);
  v13 = v10(v9, (GUID *)v12[1].Reserved.Reserved1, (struct Windows::Foundation::IUriRuntimeClassFactory **)&v61);
  v4 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v13);
    WindowsDeleteString(v60);
    v60 = 0LL;
    WindowsDeleteString(v61);
    v61 = 0LL;
    v14 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClassFactory *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v58;
    if ( v58 )
    {
      v58 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v15)[2])(v15);
    }
    goto LABEL_72;
  }
  v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v58;
  v17 = (*v58)[7];
  WindowsDeleteString(v60);
  v60 = 0LL;
  v64 = (const WCHAR *)*((_QWORD *)this + 33);
  v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v64, v18);
  v20 = v17(v16, (GUID *)v19[1].Reserved.Reserved1, (struct Windows::Foundation::IUriRuntimeClassFactory **)&v60);
  v4 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v20);
    WindowsDeleteString(v60);
    v60 = 0LL;
    WindowsDeleteString(v61);
    v61 = 0LL;
    v21 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClassFactory *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v22 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v58;
    if ( v58 )
    {
      v58 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v22)[2])(v22);
    }
    goto LABEL_72;
  }
  v23 = wcsrchr(a2, 0x3Fu) != 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(v60, 0LL);
  v25 = WindowsGetStringRawBuffer(v60, 0LL);
  v26 = WindowsGetStringRawBuffer(v61, 0LL);
  v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)pv,
          L"%ws%wcappru=%ws&login_hint=%ws&username=%ws",
          a2,
          v23 ? 38 : 63,
          v26,
          v25,
          StringRawBuffer);
  v4 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x427,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v27);
    WindowsDeleteString(v60);
    v60 = 0LL;
    WindowsDeleteString(v61);
    v61 = 0LL;
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    v28 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClassFactory *))(*(_QWORD *)v28 + 16LL))(v28);
    }
    v29 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v58;
    if ( v58 )
    {
      v58 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v29)[2])(v29);
    }
    goto LABEL_72;
  }
  v30 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v58;
  v31 = **v58;
  v32 = v59;
  if ( v59 )
  {
    v59 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClassFactory *))(*(_QWORD *)v32 + 16LL))(v32);
  }
  v33 = v31(v30, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v59);
  v4 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x429,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v33);
    WindowsDeleteString(v60);
    v60 = 0LL;
    WindowsDeleteString(v61);
    v61 = 0LL;
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    v35 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClassFactory *))(*(_QWORD *)v35 + 16LL))(v35);
    }
    v36 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v58;
    if ( v58 )
    {
      v58 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v36)[2])(v36);
    }
    goto LABEL_72;
  }
  v62 = 0LL;
  v63 = 2LL;
  hstringHeader.Reserved.Reserved1 = 0LL;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceRegistration_WebAuthTitle",
                         (unsigned __int16 **)&hstringHeader,
                         v34);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)ResourceStringById);
    if ( hstringHeader.Reserved.Reserved1 )
      CoTaskMemFree(hstringHeader.Reserved.Reserved1);
    WindowsDeleteString(v62);
    v62 = 0LL;
    WindowsDeleteString(v60);
    v60 = 0LL;
    WindowsDeleteString(v61);
    v61 = 0LL;
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    v39 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClassFactory *))(*(_QWORD *)v39 + 16LL))(v39);
    }
    v40 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v58;
    if ( v58 )
    {
      v58 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v40)[2])(v40);
    }
    goto LABEL_72;
  }
  v41 = pv[0];
  SystemSettings::DataModel::CWebAuthHelper::AddUrlToIntranetZone(v38, v59, (const unsigned __int16 *)pv[0]);
  Reserved1 = hstringHeader.Reserved.Reserved1;
  v43 = SystemSettings::DataModel::CWebAuthHelper::DoWebAuthRequest(
          &v62,
          *((_QWORD *)this + 32),
          v59,
          v41,
          *((_QWORD *)this + 43),
          hstringHeader.Reserved.Reserved1,
          12);
  v4 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v43);
    if ( Reserved1 )
      CoTaskMemFree(Reserved1);
    WindowsDeleteString(v62);
    v62 = 0LL;
    WindowsDeleteString(v60);
    v60 = 0LL;
    WindowsDeleteString(v61);
    v61 = 0LL;
    if ( v41 )
      CoTaskMemFree(v41);
    v46 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClassFactory *))(*(_QWORD *)v46 + 16LL))(v46);
    }
    v47 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v58;
    if ( v58 )
    {
      v58 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v47)[2])(v47);
    }
    goto LABEL_72;
  }
  v48 = v63;
  *((_DWORD *)this + 62) = v63;
  if ( v48 )
  {
    *((_DWORD *)this + 132) = HIDWORD(v63);
    if ( Reserved1 )
      CoTaskMemFree(Reserved1);
    WindowsDeleteString(v62);
    v62 = 0LL;
    WindowsDeleteString(v60);
    v60 = 0LL;
    WindowsDeleteString(v61);
    v61 = 0LL;
    if ( v41 )
      CoTaskMemFree(v41);
    v56 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClassFactory *))(*(_QWORD *)v56 + 16LL))(v56);
    }
    v57 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v58;
    if ( v58 )
    {
      v58 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v57)[2])(v57);
    }
    CorpDeviceManagementSettingsTelemetry::WebAuth::~WebAuth((CorpDeviceManagementSettingsTelemetry::WebAuth *)v68);
    return 2147500037LL;
  }
  else
  {
    v49 = (void *)*((_QWORD *)this + 50);
    if ( v49 )
    {
      CoTaskMemFree(v49);
      *((_QWORD *)this + 50) = 0LL;
    }
    *((_QWORD *)this + 51) = -1LL;
    *((_QWORD *)this + 52) = -1LL;
    ResponseTokenValue = SystemSettings::DataModel::CWebAuthHelper::GetResponseTokenValue(
                           (SystemSettings::DataModel::CWebAuthHelper *)&v62,
                           v44,
                           v45,
                           (unsigned __int16 **)this + 50);
    v4 = ResponseTokenValue;
    if ( ResponseTokenValue < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x441,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)ResponseTokenValue);
      if ( Reserved1 )
        CoTaskMemFree(Reserved1);
      WindowsDeleteString(v62);
      v62 = 0LL;
      WindowsDeleteString(v60);
      v60 = 0LL;
      WindowsDeleteString(v61);
      v61 = 0LL;
      if ( v41 )
        CoTaskMemFree(v41);
      v51 = v59;
      if ( v59 )
      {
        v59 = 0LL;
        (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClassFactory *))(*(_QWORD *)v51 + 16LL))(v51);
      }
      v52 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v58;
      if ( v58 )
      {
        v58 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v52)[2])(v52);
      }
      goto LABEL_72;
    }
    wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v68);
    if ( Reserved1 )
      CoTaskMemFree(Reserved1);
    WindowsDeleteString(v62);
    v62 = 0LL;
    WindowsDeleteString(v60);
    v60 = 0LL;
    WindowsDeleteString(v61);
    v61 = 0LL;
    if ( v41 )
      CoTaskMemFree(v41);
    v54 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClassFactory *))(*(_QWORD *)v54 + 16LL))(v54);
    }
    v55 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v58;
    if ( v58 )
    {
      v58 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v55)[2])(v55);
    }
    CorpDeviceManagementSettingsTelemetry::WebAuth::~WebAuth((CorpDeviceManagementSettingsTelemetry::WebAuth *)v68);
    return 0LL;
  }
}
