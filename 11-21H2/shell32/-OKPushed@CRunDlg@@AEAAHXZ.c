/*
 * XREFs of ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1802C2E30
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802C36E0 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x1800573B0 (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x1800A8AD0 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800A8D04 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800DA458 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DBF00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x180222A14 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ShellExecCmdLineWithSite @ 0x1802C04F0 (ShellExecCmdLineWithSite.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1802C0938 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJ.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C0B48 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1Execute@RunDialogLoggingTelemetry@@QEAA@XZ @ 0x1802C0DAC (--1Execute@RunDialogLoggingTelemetry@@QEAA@XZ.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x1802C2728 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_1802C2728.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1802C33C0 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z @ 0x1802C3440 (-PromptForMedia@@YAHPEAUHWND__@@PEBG@Z.c)
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N1@Z @ 0x1802C3B60 (-StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N1@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802C3E08 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     AddMRUStringW @ 0x1805DE5CC (AddMRUStringW.c)
 *     FreeMRUList @ 0x1805DEAB8 (FreeMRUList.c)
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall CRunDlg::OKPushed(CRunDlg *this)
{
  bool v3; // r13
  int v4; // ebx
  int v5; // r14d
  bool v6; // r15
  char *v7; // rbx
  __int64 v8; // rdi
  HWND Window; // r12
  HWND v10; // rbx
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // ebx
  void *v14; // rsi
  __int64 v15; // r8
  WCHAR *v16; // rcx
  __int64 v17; // r9
  __int64 v18; // rdx
  WCHAR *v19; // rcx
  __int64 v20; // rax
  WCHAR *v21; // rax
  HWND v22; // rcx
  HWND DlgItem; // rax
  BOOL v24; // ebx
  __int64 cy; // [rsp+30h] [rbp-D8h]
  HINSTANCE v26; // [rsp+48h] [rbp-C0h] BYREF
  char *v27; // [rsp+50h] [rbp-B8h] BYREF
  LPARAM lParam[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v30; // [rsp+70h] [rbp-98h]
  __int64 v31; // [rsp+78h] [rbp-90h]
  int v32; // [rsp+80h] [rbp-88h]
  unsigned int v33; // [rsp+84h] [rbp-84h]
  __int64 v34; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v35[40]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR String[264]; // [rsp+1D8h] [rbp+D0h] BYREF
  WCHAR v37[64]; // [rsp+3E8h] [rbp+2E0h] BYREF
  unsigned __int16 v38[264]; // [rsp+468h] [rbp+360h] BYREF

  if ( (*((_BYTE *)this + 64) & 1) != 0 )
    return 1LL;
  GetDlgItemTextW(*((HWND *)this + 2), 12298, String, 260);
  PathRemoveBlanksW(String);
  SHExpandEnvironmentStringsW(String, v38, 260LL);
  v3 = 0;
  v4 = -510;
  LODWORD(v26) = -510;
  if ( (*((_BYTE *)this + 56) & 0x40) != 0 )
  {
    if ( !IsDlgButtonChecked(*((HWND *)this + 2), 12307) )
    {
      v4 = -511;
      LODWORD(v26) = -511;
    }
  }
  else if ( (*((_DWORD *)this + 14) & 0x100) != 0 && GetKeyState(16) < 0 )
  {
    v3 = GetKeyState(17) < 0;
  }
  v5 = -2147467259;
  TelemetryCorrelationVectorServiceProvider::Make(&v34, (CRunDlg *)((char *)this + 128));
  v6 = v4 == -511;
  v7 = 0LL;
  v27 = 0LL;
  v8 = v34;
  if ( v34 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
      (void **)&v27,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((TelemetryCorrelationVectorServiceProvider *)(v8 + 48), &v27);
    v7 = v27;
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v35,
    (__int64)"Execute");
  v35[0] = &RunDialogLoggingTelemetry::Execute::`vftable';
  RunDialogLoggingTelemetry::Execute::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::Execute *)v35,
    v7,
    v6,
    v3);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v27);
  if ( !(unsigned int)PromptForMedia(*((HWND *)this + 2), v38) )
  {
    v13 = -2147023784;
LABEL_43:
    SetWindowPos(*((HWND *)this + 2), 0LL, 0, 0, 0, 0, 0x47u);
    if ( !SetForegroundWindow(*((HWND *)this + 2)) )
    {
      v27 = 0LL;
      SHProcessMessagesUntilEventsEx(v22, (void **)&v27, 0, 0x12Cu, 0x40u, 0);
      SetForegroundWindow(*((HWND *)this + 2));
    }
    DlgItem = GetDlgItem(*((HWND *)this + 2), 12298);
    SetFocus(DlgItem);
    goto LABEL_46;
  }
  GetWindowTextW(*((HWND *)this + 2), v37, 64);
  SetWindowPos(*((HWND *)this + 2), 0LL, 0, 0, 0, 0, 0x97u);
  Window = GetWindow(*((HWND *)this + 2), 4u);
  if ( Window )
  {
    v10 = (HWND)*((_QWORD *)this + 2);
    if ( GetForegroundWindow() == v10 )
    {
      SetActiveWindow(Window);
      v10 = (HWND)*((_QWORD *)this + 2);
    }
  }
  else
  {
    Window = (HWND)*((_QWORD *)this + 2);
    v10 = Window;
  }
  SetPropW(v10, L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
  v11 = (*((_DWORD *)this + 14) & 4 | 0xE0u) >> 2;
  if ( (*((_DWORD *)this + 14) & 0x30) == 0x10 && IsDlgButtonChecked(*((HWND *)this + 2), 12306) == 1 )
    v11 |= 4u;
  if ( v3 )
    v11 |= 0x40u;
  LODWORD(v29) = (_DWORD)v26;
  lParam[0] = *((_QWORD *)this + 2);
  lParam[1] = 0LL;
  v30 = v38;
  v31 = *((_QWORD *)this + 4);
  v32 = 1;
  v33 = v11;
  v12 = SendMessageW(Window, 0x4Eu, 0LL, (LPARAM)lParam);
  if ( v12 )
  {
    if ( v12 == 1 )
      v5 = 0;
  }
  else if ( (_DWORD)v26 == -511 )
  {
    v5 = -2147418113;
  }
  else
  {
    v27 = 0LL;
    LODWORD(v26) = 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(&v27, &v26);
    TelemetryCorrelationVectorServiceProvider::ChainSite(
      (__int64 *)&v26,
      (CWRLObjectWithGITSite *)v8,
      (struct IUnknown *)v27);
    v5 = ShellExecCmdLineWithSite(v26, Window, v38, *((char **)this + 4), 1, cy, v11);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
  }
  RemovePropW(*((HWND *)this + 2), L"AllowConsentToStealFocus");
  v13 = v5;
  if ( v5 < 0 )
    goto LABEL_43;
  v14 = OpenRunDlgMRU();
  if ( v14 )
  {
    v15 = 262LL;
    v16 = String;
    do
    {
      if ( !*v16 )
        break;
      ++v16;
      --v15;
    }
    while ( v15 );
    v17 = (262 - v15) & -(__int64)(v15 != 0);
    if ( v15 )
    {
      v18 = 262 - v17;
      v19 = &String[v17];
      if ( 262 != v17 )
      {
        v20 = 2147483646LL;
        v15 = (char *)L"\\1" - (char *)v19;
        do
        {
          if ( !v20 )
            break;
          v17 = *(WCHAR *)((char *)v19 + v15);
          if ( !(_WORD)v17 )
            break;
          *v19++ = v17;
          --v20;
          --v18;
        }
        while ( v18 );
      }
      v21 = v19 - 1;
      if ( v18 )
        v21 = v19;
      *v21 = 0;
    }
    AddMRUStringW(v14, String, v15, v17);
    FreeMRUList(v14);
  }
LABEL_46:
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v35,
    (unsigned int)v13);
  v24 = v13 >= 0;
  RunDialogLoggingTelemetry::Execute::~Execute((RunDialogLoggingTelemetry::Execute *)v35);
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v8);
  return v24;
}
