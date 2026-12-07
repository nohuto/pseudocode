/*
 * XREFs of ?Invoke@LaunchControlPanelSettingByName@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z
 *     ?Stop@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::LaunchControlPanelSettingByName::Invoke(
        SystemSettings::DataModel::LaunchControlPanelSettingByName *this,
        HWND a2)
{
  __int64 v3; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  int v7; // eax
  int v8; // edx
  unsigned int v9; // ebx
  IUnknown *pUnk[2]; // [rsp+30h] [rbp-168h] BYREF
  volatile signed __int32 *v11[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v3 = *((_QWORD *)this + 11);
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"LaunchCplByNameActivity");
  v11[0] = (volatile signed __int32 *)&HandlersBaseTelemetry::LaunchCplByNameActivity::`vftable';
  HandlersBaseTelemetry::LaunchCplByNameActivity::StartActivity(
    (HandlersBaseTelemetry::LaunchCplByNameActivity *)v11,
    *(const unsigned __int16 **)(v3 + 24),
    *(const unsigned __int16 **)(v3 + 32));
  pUnk[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pUnk);
  Instance = CoCreateInstance(
               &CLSID_OpenControlPanel,
               0LL,
               0x800004u,
               &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
               (LPVOID *)pUnk);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    CoAllowSetForegroundWindow(pUnk[0], 0LL);
    v7 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, _QWORD))pUnk[0]->lpVtbl[1].QueryInterface)(
           pUnk[0],
           *(_QWORD *)(*((_QWORD *)this + 11) + 24LL),
           *(_QWORD *)(*((_QWORD *)this + 11) + 32LL),
           0LL);
    v9 = v7;
    if ( v7 >= 0 )
    {
      wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v11,
        v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pUnk);
      HandlersBaseTelemetry::LaunchCplByNameActivity::~LaunchCplByNameActivity(v11);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3016LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pUnk);
      HandlersBaseTelemetry::LaunchCplByNameActivity::~LaunchCplByNameActivity(v11);
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3009LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pUnk);
    HandlersBaseTelemetry::LaunchCplByNameActivity::~LaunchCplByNameActivity(v11);
    return v5;
  }
}
