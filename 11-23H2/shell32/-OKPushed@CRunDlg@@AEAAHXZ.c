/*
 * XREFs of ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18031BB94
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18031C380 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057440 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x18007EC90 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007F880 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x1800B59BC (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800D1A68 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     FreeMRUList @ 0x1801E04FC (FreeMRUList.c)
 *     ShellExecCmdLineWithSite @ 0x180318FE0 (ShellExecCmdLineWithSite.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x180319428 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJ.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180319648 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1Execute@RunDialogLoggingTelemetry@@QEAA@XZ @ 0x1803198C8 (--1Execute@RunDialogLoggingTelemetry@@QEAA@XZ.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x180319B10 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x18031B460 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x18031C11C (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z @ 0x18031C19C (-PromptForMedia@@YAHPEAUHWND__@@PEBG@Z.c)
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N1@Z @ 0x18031C854 (-StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N1@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18031CB0C (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     AddMRUStringW @ 0x18068B55C (AddMRUStringW.c)
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall CRunDlg::OKPushed(CRunDlg *this)
{
  bool v3; // r12
  int v4; // ebx
  int v5; // r14d
  bool v6; // r15
  char *v7; // rbx
  volatile signed __int32 *v8; // rdi
  HWND Window; // r13
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // ebx
  void *v13; // rsi
  __int64 v14; // r8
  WCHAR *v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rdx
  WCHAR *v18; // rcx
  __int64 v19; // rax
  WCHAR *v20; // rax
  HWND v21; // rcx
  HWND DlgItem; // rax
  BOOL v23; // ebx
  __int64 cy; // [rsp+30h] [rbp-D8h]
  HINSTANCE v25; // [rsp+48h] [rbp-C0h] BYREF
  char *v26; // [rsp+50h] [rbp-B8h] BYREF
  LPARAM lParam[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v29; // [rsp+70h] [rbp-98h]
  __int64 v30; // [rsp+78h] [rbp-90h]
  int v31; // [rsp+80h] [rbp-88h]
  unsigned int v32; // [rsp+84h] [rbp-84h]
  volatile signed __int32 *v33; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v34[40]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR String[264]; // [rsp+1D8h] [rbp+D0h] BYREF
  WCHAR v36[64]; // [rsp+3E8h] [rbp+2E0h] BYREF
  unsigned __int16 v37[264]; // [rsp+468h] [rbp+360h] BYREF

  if ( (*((_BYTE *)this + 64) & 1) != 0 )
    return 1LL;
  GetDlgItemTextW(*((HWND *)this + 2), 12298, String, 260);
  PathRemoveBlanksW(String);
  SHExpandEnvironmentStringsW(String, v37, 260LL);
  v3 = 0;
  v4 = -510;
  LODWORD(v25) = -510;
  if ( (*((_BYTE *)this + 56) & 0x40) != 0 )
  {
    if ( !IsDlgButtonChecked(*((HWND *)this + 2), 12307) )
    {
      v4 = -511;
      LODWORD(v25) = -511;
    }
  }
  else if ( (*((_DWORD *)this + 14) & 0x100) != 0 && GetKeyState(16) < 0 )
  {
    v3 = GetKeyState(17) < 0;
  }
  v5 = -2147467259;
  TelemetryCorrelationVectorServiceProvider::Make(&v33, (CRunDlg *)((char *)this + 128));
  v6 = v4 == -511;
  v7 = 0LL;
  v26 = 0LL;
  v8 = v33;
  if ( v33 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
      (void **)&v26,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((TelemetryCorrelationVectorServiceProvider *)(v8 + 12), &v26);
    v7 = v26;
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v34,
    (__int64)"Execute");
  v34[0] = &RunDialogLoggingTelemetry::Execute::`vftable';
  RunDialogLoggingTelemetry::Execute::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::Execute *)v34,
    v7,
    v6,
    v3);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v26);
  if ( !(unsigned int)PromptForMedia(*((HWND *)this + 2), v37) )
  {
    v12 = -2147023784;
LABEL_43:
    SetWindowPos(*((HWND *)this + 2), 0LL, 0, 0, 0, 0, 0x47u);
    if ( !SetForegroundWindow(*((HWND *)this + 2)) )
    {
      v26 = 0LL;
      SHProcessMessagesUntilEventsEx(v21, (void **)&v26, 0, 0x12Cu, 0x40u, 0);
      SetForegroundWindow(*((HWND *)this + 2));
    }
    DlgItem = GetDlgItem(*((HWND *)this + 2), 12298);
    SetFocus(DlgItem);
    goto LABEL_46;
  }
  GetWindowTextW(*((HWND *)this + 2), v36, 64);
  SetWindowPos(*((HWND *)this + 2), 0LL, 0, 0, 0, 0, 0x97u);
  Window = GetWindow(*((HWND *)this + 2), 4u);
  if ( Window )
  {
    if ( GetForegroundWindow() == *((HWND *)this + 2) )
      SetActiveWindow(Window);
  }
  else
  {
    Window = (HWND)*((_QWORD *)this + 2);
  }
  SetPropW(*((HWND *)this + 2), L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
  v10 = (*((_DWORD *)this + 14) & 4 | 0xE0u) >> 2;
  if ( (*((_DWORD *)this + 14) & 0x30) == 0x10 && IsDlgButtonChecked(*((HWND *)this + 2), 12306) == 1 )
    v10 |= 4u;
  if ( v3 )
    v10 |= 0x40u;
  LODWORD(v28) = (_DWORD)v25;
  lParam[0] = *((_QWORD *)this + 2);
  lParam[1] = 0LL;
  v29 = v37;
  v30 = *((_QWORD *)this + 4);
  v31 = 1;
  v32 = v10;
  v11 = SendMessageW(Window, 0x4Eu, 0LL, (LPARAM)lParam);
  if ( v11 )
  {
    if ( v11 == 1 )
      v5 = 0;
  }
  else if ( (_DWORD)v25 == -511 )
  {
    v5 = -2147418113;
  }
  else
  {
    v26 = 0LL;
    LODWORD(v25) = 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(&v26, &v25);
    TelemetryCorrelationVectorServiceProvider::ChainSite(
      (__int64 *)&v25,
      (CWRLObjectWithGITSite *)v8,
      (struct IUnknown *)v26);
    v5 = ShellExecCmdLineWithSite(v25, Window, v37, *((char **)this + 4), 1, cy, v10);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
  }
  RemovePropW(*((HWND *)this + 2), L"AllowConsentToStealFocus");
  v12 = v5;
  if ( v5 < 0 )
    goto LABEL_43;
  v13 = OpenRunDlgMRU();
  if ( v13 )
  {
    v14 = 262LL;
    v15 = String;
    do
    {
      if ( !*v15 )
        break;
      ++v15;
      --v14;
    }
    while ( v14 );
    v16 = (262 - v14) & -(__int64)(v14 != 0);
    if ( v14 )
    {
      v17 = 262 - v16;
      v18 = &String[v16];
      if ( 262 != v16 )
      {
        v19 = 2147483646LL;
        v14 = (char *)L"\\1" - (char *)v18;
        do
        {
          if ( !v19 )
            break;
          v16 = *(WCHAR *)((char *)v18 + v14);
          if ( !(_WORD)v16 )
            break;
          *v18++ = v16;
          --v19;
          --v17;
        }
        while ( v17 );
      }
      v20 = v18 - 1;
      if ( v17 )
        v20 = v18;
      *v20 = 0;
    }
    AddMRUStringW(v13, String, v14, v16);
    FreeMRUList((__int64)v13);
  }
LABEL_46:
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v34,
    (unsigned int)v12);
  v23 = v12 >= 0;
  RunDialogLoggingTelemetry::Execute::~Execute((RunDialogLoggingTelemetry::Execute *)v34);
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v8);
  return v23;
}
