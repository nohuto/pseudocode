/*
 * XREFs of ?OKPushed@CRunDlg@@AEAAHXZ
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1Execute@RunDialogLoggingTelemetry@@QEAA@XZ
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z
 *     ?OpenRunDlgMRU@@YAPEAXXZ
 *     ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N1@Z
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     AddMRUStringW
 *     FreeMRUList
 *     ShellExecCmdLineWithSite
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall CRunDlg::OKPushed(CRunDlg *this)
{
  unsigned __int8 v3; // r12
  int v4; // ebx
  int v5; // r14d
  unsigned __int8 v6; // r15
  char *v7; // rbx
  volatile signed __int32 *v8; // rdi
  HWND Window; // r13
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // ebx
  __int64 (__fastcall *v13)(__int64); // rsi
  __int64 v14; // r8
  WCHAR *v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rdx
  WCHAR *v18; // rcx
  __int64 v19; // rax
  char *v20; // r8
  WCHAR v21; // r9
  WCHAR *v22; // rax
  HWND v23; // rcx
  HWND DlgItem; // rax
  BOOL v25; // ebx
  __int64 cy; // [rsp+30h] [rbp-D8h]
  HINSTANCE v27; // [rsp+48h] [rbp-C0h] BYREF
  char *v28; // [rsp+50h] [rbp-B8h] BYREF
  LPARAM lParam[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v31; // [rsp+70h] [rbp-98h]
  __int64 v32; // [rsp+78h] [rbp-90h]
  int v33; // [rsp+80h] [rbp-88h]
  unsigned int v34; // [rsp+84h] [rbp-84h]
  volatile signed __int32 *v35; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v36[40]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR String[264]; // [rsp+1D8h] [rbp+D0h] BYREF
  WCHAR v38[64]; // [rsp+3E8h] [rbp+2E0h] BYREF
  unsigned __int16 v39[264]; // [rsp+468h] [rbp+360h] BYREF

  if ( (*((_BYTE *)this + 64) & 1) != 0 )
  {
    return 1LL;
  }
  GetDlgItemTextW(*((HWND *)this + 2), 12298, String, 260);
  PathRemoveBlanksW(String);
  SHExpandEnvironmentStringsW((__int64)String, (__int64)v39, 260LL);
  v3 = 0;
  v4 = -510;
  LODWORD(v27) = -510;
  if ( (*((_BYTE *)this + 56) & 0x40) != 0 )
  {
    if ( !IsDlgButtonChecked(*((HWND *)this + 2), 12307) )
    {
      v4 = -511;
      LODWORD(v27) = -511;
    }
  }
  else if ( (*((_DWORD *)this + 14) & 0x100) != 0 && GetKeyState(16) < 0 )
  {
    v3 = GetKeyState(17) < 0;
  }
  v5 = -2147467259;
  TelemetryCorrelationVectorServiceProvider::Make(&v35, (CRunDlg *)((char *)this + 128));
  v6 = v4 == -511;
  v7 = 0LL;
  v28 = 0LL;
  v8 = v35;
  if ( v35 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
      (void **)&v28,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((TelemetryCorrelationVectorServiceProvider *)(v8 + 12), &v28);
    v7 = v28;
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v36,
    (__int64)"Execute");
  v36[0] = (volatile signed __int32 *)&RunDialogLoggingTelemetry::Execute::`vftable';
  RunDialogLoggingTelemetry::Execute::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::Execute *)v36,
    v7,
    v6,
    v3);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v28);
  if ( !(unsigned int)PromptForMedia(*((_QWORD *)this + 2), (char *)v39) )
  {
    v12 = -2147023784;
LABEL_43:
    SetWindowPos(*((HWND *)this + 2), 0LL, 0, 0, 0, 0, 0x47u);
    if ( !SetForegroundWindow(*((HWND *)this + 2)) )
    {
      v28 = 0LL;
      SHProcessMessagesUntilEventsEx(v23, (void **)&v28, 0, 0x12Cu, 0x40u, 0);
      SetForegroundWindow(*((HWND *)this + 2));
    }
    DlgItem = GetDlgItem(*((HWND *)this + 2), 12298);
    SetFocus(DlgItem);
    goto LABEL_46;
  }
  GetWindowTextW(*((HWND *)this + 2), v38, 64);
  SetWindowPos(*((HWND *)this + 2), 0LL, 0, 0, 0, 0, 0x97u);
  Window = GetWindow(*((HWND *)this + 2), 4u);
  if ( Window )
  {
    if ( GetForegroundWindow() == *((HWND *)this + 2) )
    {
      SetActiveWindow(Window);
    }
  }
  else
  {
    Window = (HWND)*((_QWORD *)this + 2);
  }
  SetPropW(*((HWND *)this + 2), L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
  v10 = (*((_DWORD *)this + 14) & 4 | 0xE0u) >> 2;
  if ( (*((_DWORD *)this + 14) & 0x30) == 0x10 && IsDlgButtonChecked(*((HWND *)this + 2), 12306) == 1 )
  {
    v10 |= 4u;
  }
  if ( v3 )
  {
    v10 |= 0x40u;
  }
  LODWORD(v30) = (_DWORD)v27;
  lParam[0] = *((_QWORD *)this + 2);
  lParam[1] = 0LL;
  v31 = v39;
  v32 = *((_QWORD *)this + 4);
  v33 = 1;
  v34 = v10;
  v11 = SendMessageW(Window, 0x4Eu, 0LL, (LPARAM)lParam);
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      v5 = 0;
    }
  }
  else if ( (_DWORD)v27 == -511 )
  {
    v5 = -2147418113;
  }
  else
  {
    v28 = 0LL;
    LODWORD(v27) = 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
    Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(&v28, &v27);
    TelemetryCorrelationVectorServiceProvider::ChainSite(
      (__int64 *)&v27,
      (CWRLObjectWithGITSite *)v8,
      (struct IUnknown *)v28);
    v5 = ShellExecCmdLineWithSite(v27, Window, v39, *((char **)this + 4), 1, cy, v10);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
  }
  RemovePropW(*((HWND *)this + 2), L"AllowConsentToStealFocus");
  v12 = v5;
  if ( v5 < 0 )
  {
    goto LABEL_43;
  }
  v13 = OpenRunDlgMRU();
  if ( v13 )
  {
    v14 = 262LL;
    v15 = String;
    do
    {
      if ( !*v15 )
      {
        break;
      }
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
        v20 = (char *)((char *)L"\\1" - (char *)v18);
        do
        {
          if ( !v19 )
          {
            break;
          }
          v21 = *(WCHAR *)((char *)v18 + (_QWORD)v20);
          if ( !v21 )
          {
            break;
          }
          *v18++ = v21;
          --v19;
          --v17;
        }
        while ( v17 );
      }
      v22 = v18 - 1;
      if ( v17 )
      {
        v22 = v18;
      }
      *v22 = 0;
    }
    AddMRUStringW((__int64)v13, (__int64)String);
    FreeMRUList((__int64)v13);
  }
LABEL_46:
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v36,
    v12);
  v25 = v12 >= 0;
  RunDialogLoggingTelemetry::Execute::~Execute(v36);
  if ( v8 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v8);
  }
  return v25;
}
