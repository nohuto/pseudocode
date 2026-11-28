/*
 * XREFs of ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x180077E14
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18007A9E0 (-s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x180078660 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z @ 0x180078CEC (-_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ @ 0x1800D7044 (-CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ.c)
 *     ?_InitMonitors@CDesktopBrowser@@IEAAXXZ @ 0x1800DE340 (-_InitMonitors@CDesktopBrowser@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::_Initialize(CDesktopBrowser *this, HWND a2)
{
  __int64 v3; // rbx
  HACCEL AcceleratorsW; // rax
  HWND v5; // rcx
  unsigned int Instance; // edi
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  *((_QWORD *)this + 18) = a2;
  TelemetryCorrelationVectorServiceProvider::MakeSeed(&v8);
  v3 = v8;
  if ( v8 )
    IUnknown_ProfferService(
      ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
      &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
      (v8 + 40) & -(__int64)(v8 != 0));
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
