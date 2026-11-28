/*
 * XREFs of ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x18042B888
 * Callers:
 *     ?RuntimeClassInitialize@CredentialResetHostAppManager@@QEAAJPEBG@Z @ 0x18042C6E4 (-RuntimeClassInitialize@CredentialResetHostAppManager@@QEAAJPEBG@Z.c)
 *     ?RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_N@Z @ 0x18042C73C (-RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18003E020 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003E164 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004A658 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180058EA8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180085DE0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _lambda_6e8d77ce33b91d327954def017beb78a_::operator() @ 0x1800D6970 (_lambda_6e8d77ce33b91d327954def017beb78a_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180153A18 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18028CB44 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetFirstRunTelemetryCorrelationId@@YA?AU_GUID@@XZ @ 0x18042AEE4 (-GetFirstRunTelemetryCorrelationId@@YA-AU_GUID@@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudExperienceHostRedirection@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18042C3A0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudExperienceHostRedirection@@@details@.c)
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x18042C888 (-SetFullscreenCXHRunning@@YAJ_N@Z.c)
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
  __int64 v13; // r9
  LPOLESTR v14; // rbx
  wchar_t *v15; // rax
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  HRESULT Instance; // eax
  __int64 v20; // rdx
  struct DiagnosticsInfo v21; // rbx
  __int64 (__fastcall *v22)(struct DiagnosticsInfo, const struct _GUID *, GUID *, char *); // rsi
  __int64 v23; // rdx
  bool v24; // dl
  int v25; // eax
  PCWSTR StringRawBuffer; // rax
  __int64 v27; // r9
  struct DiagnosticsInfo ppv; // [rsp+30h] [rbp-61h] BYREF
  HSTRING string; // [rsp+38h] [rbp-59h] BYREF
  LPOLESTR lpsz; // [rsp+40h] [rbp-51h] BYREF
  __int64 v32; // [rsp+48h] [rbp-49h]
  __int64 v33; // [rsp+50h] [rbp-41h]
  int v34[2]; // [rsp+58h] [rbp-39h] BYREF
  int v35; // [rsp+64h] [rbp-2Dh]
  struct _GUID v36; // [rsp+68h] [rbp-29h] BYREF
  unsigned int v37[2]; // [rsp+78h] [rbp-19h] BYREF
  const char *v38; // [rsp+80h] [rbp-11h]
  __int64 v39; // [rsp+88h] [rbp-9h]
  __int16 v40; // [rsp+90h] [rbp-1h]
  IID rclsid; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  EventW = (wil::details *)CreateEventW(0LL, 1, 0, 0LL);
  if ( (int *)((char *)this + 32) == v34 )
  {
    if ( EventW )
      wil::details::CloseHandle(EventW, v10);
  }
  else
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (wil::details **)this + 4,
      EventW);
  }
  if ( *((_QWORD *)this + 4) )
  {
    v12 = SetFullscreenCXHRunning(1);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x161,
        (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v12);
    *((_BYTE *)this + 112) = a3;
    rclsid = *GetFirstRunTelemetryCorrelationId(&v36);
    lpsz = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    if ( *(_QWORD *)&rclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1
      && *(_QWORD *)rclsid.Data4 == *(_QWORD *)GUID_NULL.Data4
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz),
          v32 = -1LL,
          v33 = -1LL,
          StringFromIID(&rclsid, &lpsz) < 0) )
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 88,
              (__int64)a4,
              0xFFFFFFFFFFFFFFFFuLL,
              v13);
      v11 = v16;
      if ( v16 < 0 )
      {
        v18 = 364LL;
        goto LABEL_16;
      }
    }
    else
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
        v18 = 360LL;
        goto LABEL_16;
      }
    }
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 120,
            (__int64)a5,
            0xFFFFFFFFFFFFFFFFuLL,
            v17);
    v11 = v16;
    if ( v16 >= 0 )
    {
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
        v21 = ppv;
        v22 = *(__int64 (__fastcall **)(struct DiagnosticsInfo, const struct _GUID *, GUID *, char *))(**(_QWORD **)&ppv + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
        Instance = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v22)(
                     v21,
                     a2,
                     &GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71,
                     (char *)this + 144);
        v11 = Instance;
        if ( Instance >= 0 )
        {
          string = 0LL;
          *(_QWORD *)&v36.Data1 = this;
          *(_QWORD *)v36.Data4 = &string;
          *(_QWORD *)v37 = retaddr;
          v38 = "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp";
          v39 = 0LL;
          v40 = 375;
          LOBYTE(v23) = 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudExperienceHostRedirection>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_CloudExperienceHostRedirection>::GetImpl'::`2'::impl,
            v23);
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v34, v24);
          v25 = lambda_6e8d77ce33b91d327954def017beb78a_::operator()((__int64)&v36);
          if ( v25 < 0 )
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v25,
              (__int64)v34,
              (struct wil::ThreadErrorContext *)0x182EE9F,
              (__int64)v37);
          if ( *(_QWORD *)v34 )
            *(_DWORD *)(*(_QWORD *)v34 + 16LL) = v35;
          if ( string )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 64,
              (__int64)StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL,
              v27);
          }
          else if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                           (__int64)this + 64,
                           0x37uLL) >= 0 )
          {
            StringCchCopyNW(
              *((char **)this + 8),
              56LL,
              (char *)L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
              0x37uLL);
            *((_QWORD *)this + 9) = 55LL;
          }
          if ( string )
            WindowsDeleteString(string);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
          v11 = 0;
          goto LABEL_35;
        }
        v20 = 371LL;
      }
      else
      {
        v20 = 370LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)Instance);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
LABEL_35:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      return v11;
    }
    v18 = 367LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_35;
  }
  v11 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x79,
    (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.h",
    (const char *)0x8007000ELL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x15F,
    (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)0x8007000ELL);
  return v11;
}
