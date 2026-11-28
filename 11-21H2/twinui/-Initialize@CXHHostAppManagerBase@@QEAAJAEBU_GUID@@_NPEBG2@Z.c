/*
 * XREFs of ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x1804272AC
 * Callers:
 *     ?RuntimeClassInitialize@CredentialResetHostAppManager@@QEAAJPEBG@Z @ 0x1804280D4 (-RuntimeClassInitialize@CredentialResetHostAppManager@@QEAAJPEBG@Z.c)
 *     ?RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_N@Z @ 0x18042812C (-RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180010898 (--1-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YAJ0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180026A9C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18005ECE4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800662A4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800810C8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180274F34 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_8623098cd9d66dcb2b1055ade325958c_::operator() @ 0x180425D18 (_lambda_8623098cd9d66dcb2b1055ade325958c_--operator().c)
 *     ?GetFirstRunTelemetryCorrelationId@@YA?AU_GUID@@XZ @ 0x180426948 (-GetFirstRunTelemetryCorrelationId@@YA-AU_GUID@@XZ.c)
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x180428278 (-SetFullscreenCXHRunning@@YAJ_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudExperienceHostRedirection@@@details@wil@@QEAA_NXZ @ 0x180428EA4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudExperienceHostRedirection@@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CXHHostAppManagerBase::Initialize(
        CXHHostAppManagerBase *this,
        const struct _GUID *a2,
        char a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  wil::details *EventW; // rax
  void *v10; // rdx
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rax
  LPOLESTR v14; // rbx
  wchar_t *v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  HRESULT Instance; // eax
  __int64 v19; // rdx
  struct DiagnosticsInfo v20; // rbx
  __int64 (__fastcall *v21)(struct DiagnosticsInfo, const struct _GUID *, GUID *, char *); // rsi
  __int64 v22; // rdx
  int v23; // eax
  PCWSTR StringRawBuffer; // rax
  struct DiagnosticsInfo ppv; // [rsp+30h] [rbp-61h] BYREF
  int v27[2]; // [rsp+38h] [rbp-59h] BYREF
  int v28; // [rsp+44h] [rbp-4Dh]
  HSTRING string; // [rsp+48h] [rbp-49h] BYREF
  LPOLESTR lpsz; // [rsp+50h] [rbp-41h] BYREF
  __int64 v31; // [rsp+58h] [rbp-39h]
  __int64 v32; // [rsp+60h] [rbp-31h]
  struct _GUID v33; // [rsp+68h] [rbp-29h] BYREF
  unsigned int v34[2]; // [rsp+78h] [rbp-19h] BYREF
  const char *v35; // [rsp+80h] [rbp-11h]
  __int64 v36; // [rsp+88h] [rbp-9h]
  __int16 v37; // [rsp+90h] [rbp-1h]
  IID rclsid; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  EventW = (wil::details *)CreateEventW(0LL, 1, 0, 0LL);
  *(_QWORD *)v27 = EventW;
  if ( (int *)((char *)this + 32) != v27 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (wil::details **)this + 4,
      EventW);
    *(_QWORD *)v27 = 0LL;
  }
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)v27,
    v10);
  if ( *((_QWORD *)this + 4) )
  {
    v12 = SetFullscreenCXHRunning(1);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x158,
        (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v12);
    *((_BYTE *)this + 112) = a3;
    rclsid = *GetFirstRunTelemetryCorrelationId(&v33);
    lpsz = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v13 = *(_QWORD *)&rclsid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&rclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v13 = *(_QWORD *)rclsid.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v13
      && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz),
          v31 = -1LL,
          v32 = -1LL,
          StringFromIID(&rclsid, &lpsz) >= 0) )
    {
      v14 = lpsz;
      v15 = wcschr(a4, 0x3Fu);
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)this + 88,
              L"%s%ccorrelationId=%s",
              a4,
              v15 != 0LL ? 38 : 63,
              v14);
      v11 = v16;
      if ( v16 < 0 )
      {
        v17 = 351LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
          (const char *)(unsigned int)v16);
LABEL_33:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
        return v11;
      }
    }
    else
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 88,
              a4,
              0xFFFFFFFFFFFFFFFFuLL);
      v11 = v16;
      if ( v16 < 0 )
      {
        v17 = 355LL;
        goto LABEL_17;
      }
    }
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 120,
            a5,
            0xFFFFFFFFFFFFFFFFuLL);
    v11 = v16;
    if ( v16 < 0 )
    {
      v17 = 358LL;
      goto LABEL_17;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&ppv);
    v11 = Instance;
    if ( Instance >= 0 )
    {
      v20 = ppv;
      v21 = *(__int64 (__fastcall **)(struct DiagnosticsInfo, const struct _GUID *, GUID *, char *))(**(_QWORD **)&ppv + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
      Instance = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v21)(
                   v20,
                   a2,
                   &GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71,
                   (char *)this + 144);
      v11 = Instance;
      if ( Instance >= 0 )
      {
        string = 0LL;
        *(_QWORD *)&v33.Data1 = this;
        *(_QWORD *)v33.Data4 = &string;
        *(_QWORD *)v34 = retaddr;
        v35 = "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp";
        v36 = 0LL;
        v37 = 366;
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudExperienceHostRedirection>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CloudExperienceHostRedirection>::GetImpl'::`2'::impl) )
        {
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v27, v22);
          v23 = lambda_8623098cd9d66dcb2b1055ade325958c_::operator()((HSTRING **)&v33);
          if ( v23 < 0 )
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v23,
              (__int64)v27,
              (struct wil::ThreadErrorContext *)0x182EE9F,
              (__int64)v34);
          if ( *(_QWORD *)v27 )
            *(_DWORD *)(*(_QWORD *)v27 + 16LL) = v28;
        }
        if ( string )
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        else
          StringRawBuffer = L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App";
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)this + 64,
          (const unsigned __int16 *)StringRawBuffer,
          0xFFFFFFFFFFFFFFFFuLL);
        v11 = 0;
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&string);
        goto LABEL_32;
      }
      v19 = 362LL;
    }
    else
    {
      v19 = 361LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)Instance);
LABEL_32:
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
    goto LABEL_33;
  }
  v11 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x79,
    (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.h",
    (const char *)0x8007000ELL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x156,
    (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)0x8007000ELL);
  return v11;
}
