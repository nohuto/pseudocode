/*
 * XREFs of ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z
 * Callers:
 *     ?RuntimeClassInitialize@CredentialResetHostAppManager@@QEAAJPEBG@Z
 *     ?RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_N@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?GetFirstRunTelemetryCorrelationId@@YA?AU_GUID@@XZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudExperienceHostRedirection@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_6e8d77ce33b91d327954def017beb78a_::operator()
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
  LPOLESTR v13; // rbx
  wchar_t *v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  HRESULT Instance; // eax
  __int64 v18; // rdx
  struct DiagnosticsInfo v19; // rbx
  __int64 (__fastcall *v20)(struct DiagnosticsInfo, const struct _GUID *, GUID *, char *); // rsi
  __int64 v21; // r8
  int *v22; // r9
  int v23; // eax
  PCWSTR StringRawBuffer; // rax
  struct DiagnosticsInfo ppv; // [rsp+30h] [rbp-61h] BYREF
  HSTRING string; // [rsp+38h] [rbp-59h] BYREF
  LPOLESTR lpsz; // [rsp+40h] [rbp-51h] BYREF
  __int64 v29; // [rsp+48h] [rbp-49h]
  __int64 v30; // [rsp+50h] [rbp-41h]
  int v31[2]; // [rsp+58h] [rbp-39h] BYREF
  int v32; // [rsp+64h] [rbp-2Dh]
  struct _GUID v33; // [rsp+68h] [rbp-29h] BYREF
  unsigned int v34[2]; // [rsp+78h] [rbp-19h] BYREF
  const char *v35; // [rsp+80h] [rbp-11h]
  __int64 v36; // [rsp+88h] [rbp-9h]
  __int16 v37; // [rsp+90h] [rbp-1h]
  IID rclsid; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  EventW = (wil::details *)CreateEventW(0LL, 1, 0, 0LL);
  if ( (int *)((char *)this + 32) == v31 )
  {
    if ( EventW )
    {
      wil::details::CloseHandle(EventW, v10);
    }
  }
  else
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (wil::details **)this + 4,
      EventW);
  }
  if ( *((_QWORD *)this + 4) )
  {
    v12 = SetFullscreenCXHRunning(1u);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        353LL,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v12);
    }
    *((_BYTE *)this + 112) = a3;
    rclsid = *GetFirstRunTelemetryCorrelationId(&v33);
    lpsz = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    if ( *(_QWORD *)&rclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1
      && *(_QWORD *)rclsid.Data4 == *(_QWORD *)GUID_NULL.Data4
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz),
          v29 = -1LL,
          v30 = -1LL,
          StringFromIID(&rclsid, &lpsz) < 0) )
    {
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 88,
              (__int64)a4,
              0xFFFFFFFFFFFFFFFFuLL);
      v11 = v15;
      if ( v15 < 0 )
      {
        v16 = 364LL;
        goto LABEL_16;
      }
    }
    else
    {
      v13 = lpsz;
      v14 = wcschr(a4, 0x3Fu);
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)this + 88,
              L"%s%ccorrelationId=%s",
              a4,
              v14 != 0LL ? 38 : 63,
              v13);
      v11 = v15;
      if ( v15 < 0 )
      {
        v16 = 360LL;
        goto LABEL_16;
      }
    }
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 120,
            (__int64)a5,
            0xFFFFFFFFFFFFFFFFuLL);
    v11 = v15;
    if ( v15 >= 0 )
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
        v19 = ppv;
        v20 = *(__int64 (__fastcall **)(struct DiagnosticsInfo, const struct _GUID *, GUID *, char *))(**(_QWORD **)&ppv + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
        Instance = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v20)(
                     v19,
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
          v37 = 375;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudExperienceHostRedirection>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_CloudExperienceHostRedirection>::GetImpl'::`2'::impl,
            1u,
            v21,
            v22);
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v31);
          v23 = lambda_6e8d77ce33b91d327954def017beb78a_::operator()((HSTRING **)&v33);
          if ( v23 < 0 )
          {
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v23,
              (__int64)v31,
              (struct wil::ThreadErrorContext *)0x182EE9F,
              (__int64)v34);
          }
          if ( *(_QWORD *)v31 )
          {
            *(_DWORD *)(*(_QWORD *)v31 + 16LL) = v32;
          }
          if ( string )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 64,
              (__int64)StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
          }
          else if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                           (LPVOID *)this + 8,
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
          {
            WindowsDeleteString(string);
          }
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
          v11 = 0;
          goto LABEL_35;
        }
        v18 = 371LL;
      }
      else
      {
        v18 = 370LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)Instance);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
LABEL_35:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      return v11;
    }
    v16 = 367LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_35;
  }
  v11 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    121LL,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.h",
    (const char *)0x8007000ELL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    351LL,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)0x8007000ELL);
  return v11;
}
