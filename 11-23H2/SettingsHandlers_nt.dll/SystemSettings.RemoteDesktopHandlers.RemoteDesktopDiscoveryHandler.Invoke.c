/*
 * XREFs of ?Invoke@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::Invoke(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *this,
        HWND a2)
{
  HRESULT Instance; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  HRESULT v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IUnknown *pUnk; // [rsp+50h] [rbp+18h] BYREF

  pUnk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &CLSID_OpenControlPanel,
               0LL,
               0x800004u,
               &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
               (LPVOID *)&pUnk);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    v5 = CoAllowSetForegroundWindow(pUnk, 0LL);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        187LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\RemoteDesktopSettingsHandler.h",
        (const char *)(unsigned int)v5);
    }
    Instance = ((__int64 (__fastcall *)(IUnknown *, const wchar_t *, const wchar_t *, _QWORD))pUnk->lpVtbl[1].QueryInterface)(
                 pUnk,
                 L"Microsoft.NetworkAndSharingCenter",
                 L"Advanced",
                 0LL);
    v3 = Instance;
    if ( Instance >= 0 )
    {
      v3 = 0;
      goto LABEL_9;
    }
    v4 = 188LL;
  }
  else
  {
    v4 = 181LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\RemoteDesktopSettingsHandler.h",
    (const char *)(unsigned int)Instance);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return v3;
}
