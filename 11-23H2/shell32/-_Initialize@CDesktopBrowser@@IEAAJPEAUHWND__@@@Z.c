/*
 * XREFs of ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x1800B3D94
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18009EC30 (-s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007F880 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800B45E0 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z @ 0x1800B4C6C (-_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z.c)
 *     ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ @ 0x1800B4CB8 (-CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ.c)
 *     ?_InitMonitors@CDesktopBrowser@@IEAAXXZ @ 0x1800DEA10 (-_InitMonitors@CDesktopBrowser@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::_Initialize(CDesktopBrowser *this, HWND a2)
{
  volatile signed __int32 *v3; // rbx
  HACCEL AcceleratorsW; // rax
  HWND v5; // rcx
  unsigned int Instance; // edi
  volatile signed __int32 *v8; // [rsp+38h] [rbp-20h] BYREF

  *((_QWORD *)this + 18) = a2;
  TelemetryCorrelationVectorServiceProvider::MakeSeed(&v8);
  v3 = v8;
  if ( v8 )
    IUnknown_ProfferService(
      ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
      &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
      (unsigned __int64)(v8 + 10) & -(__int64)(v8 != 0LL));
  AcceleratorsW = LoadAcceleratorsW(g_hinst, (LPCWSTR)3);
  if ( AcceleratorsW )
    CDesktopBrowser::_SetAcceleratorMenu(this, AcceleratorsW);
  CDesktopBrowser::_InitMonitors(this);
  v5 = (HWND)*((_QWORD *)this + 18);
  if ( v5 )
    SetPropW(v5, L"MultimonitorActivationException", HANDLE_FLAG_INHERIT);
  SecureBootToastHelper::CheckAndSendSecureBootNotification();
  Instance = CoCreateInstance(
               &CLSID_FrameAuto,
               0LL,
               1u,
               &GUID_5836fb00_8187_11cf_a12b_00aa004ae837,
               (LPVOID *)this + 21);
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v3);
  return Instance;
}
