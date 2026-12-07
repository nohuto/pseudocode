/*
 * XREFs of ?_CreateFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@@Z
 * Callers:
 *     _lambda_d3c491b51a7e8d1962a232c20ca80fd8_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1AppFrameHostStartup@CAppManagerTelemetry@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z
 *     ?LockExclusive@?$ActivityBase@VNotificationCenterLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?SetStopResult@?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?StartActivity@AppFrameHostStartup@CAppManagerTelemetry@@QEAAXXZ
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     atexit
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_27283753ed325f6243441eb816a28818___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationFrameService::_CreateFrameManager(__int64 a1, int a2)
{
  PSRWLOCK v4; // rbx
  int Instance; // edi
  CCriticalFailureHandler *v6; // rcx
  CCriticalFailureHandler *v7; // rcx
  CCriticalFailureHandler *v8; // rcx
  char *v9; // rdx
  CCriticalFailureHandler *v10; // rcx
  bool v11; // si
  __int64 v13; // rdx
  void (*v14)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *Ptr; // rsi
  const char *v16; // [rsp+30h] [rbp-D8h]
  const char *v17; // [rsp+30h] [rbp-D8h]
  const char *v18; // [rsp+30h] [rbp-D8h]
  const char *v19; // [rsp+30h] [rbp-D8h]
  int v20[2]; // [rsp+48h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-B8h] BYREF
  int v22; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v23; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v24[2]; // [rsp+60h] [rbp-A8h] BYREF
  struct IUnknown *ppv; // [rsp+68h] [rbp-A0h] BYREF
  BOOL fPending[2]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v27[4]; // [rsp+78h] [rbp-90h] BYREF
  volatile signed __int32 *v28[6]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v29; // [rsp+B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v28,
    (__int64)"AppFrameHostStartup");
  v28[0] = (volatile signed __int32 *)&CAppManagerTelemetry::AppFrameHostStartup::`vftable';
  CAppManagerTelemetry::AppFrameHostStartup::StartActivity((CAppManagerTelemetry::AppFrameHostStartup *)v28);
  CCrashDetector::StopMonitoring((CCrashDetector *)(a1 + 200));
  v22 = 0;
  ppv = 0LL;
  v4 = 0LL;
  SRWLock = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &GUID_b9b05098_3e30_483f_87f7_027ca78da287,
               0LL,
               0x404u,
               &GUID_d6defab3_dbb9_4413_8af9_554586fdff94,
               (LPVOID *)&ppv);
  v20[0] = Instance;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    1282LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
    (const char *)(unsigned int)Instance,
    (unsigned __int64)"Failed to connect to the application frame host server",
    v16);
  if ( a2 )
  {
    goto LABEL_2;
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", v27) >= 0 )
    {
      switch ( v27[0] )
      {
        case 2u:
          Instance = -2023406815;
          goto LABEL_27;
        case 3u:
          Instance = -2023406814;
          goto LABEL_27;
        case 4u:
          Instance = -2147418094;
          goto LABEL_27;
        case 5u:
          Instance = -2147022986;
LABEL_27:
          v20[0] = Instance;
          break;
      }
    }
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance >= 0 )
  {
    goto LABEL_3;
  }
  if ( Instance != -2147024882 && Instance != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v6, v20, L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp", 1283);
    Instance = v20[0];
  }
LABEL_2:
  if ( Instance < 0 )
  {
    goto LABEL_82;
  }
LABEL_3:
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, __int64, int *))ppv->lpVtbl[2].QueryInterface)(
               ppv,
               (a1 + 48) & -(__int64)(a1 != 0),
               &v22);
  v20[0] = Instance;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    1290LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
    (const char *)(unsigned int)Instance,
    (unsigned __int64)"Failed to register for application frame events",
    v17);
  if ( a2 )
  {
    goto LABEL_4;
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v23) >= 0 )
    {
      switch ( v23 )
      {
        case 2u:
          Instance = -2023406815;
          goto LABEL_43;
        case 3u:
          Instance = -2023406814;
          goto LABEL_43;
        case 4u:
          Instance = -2147418094;
          goto LABEL_43;
        case 5u:
          Instance = -2147022986;
LABEL_43:
          v20[0] = Instance;
          break;
      }
    }
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance >= 0 )
  {
    goto LABEL_5;
  }
  if ( Instance != -2147024882 && Instance != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v7, v20, L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp", 1291);
    Instance = v20[0];
  }
LABEL_4:
  if ( Instance < 0 )
  {
    goto LABEL_82;
  }
LABEL_5:
  Instance = IUnknown_GetServerProcessHandle(ppv, 0x100000u, (void **)&SRWLock);
  v20[0] = Instance;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    1297LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
    (const char *)(unsigned int)Instance,
    (unsigned __int64)"Failed to open a handle on the application frame host server for waiting purposes",
    v18);
  if ( a2 )
  {
    goto LABEL_6;
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", v24) >= 0 )
    {
      switch ( v24[0] )
      {
        case 2u:
          Instance = -2023406815;
          goto LABEL_59;
        case 3u:
          Instance = -2023406814;
          goto LABEL_59;
        case 4u:
          Instance = -2147418094;
          goto LABEL_59;
        case 5u:
          Instance = -2147022986;
LABEL_59:
          v20[0] = Instance;
          break;
      }
    }
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance >= 0 )
  {
    goto LABEL_7;
  }
  if ( Instance != -2147024882 && Instance != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v8, v20, L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp", 1298);
    Instance = v20[0];
  }
LABEL_6:
  if ( Instance < 0 )
  {
    v4 = SRWLock;
    goto LABEL_82;
  }
LABEL_7:
  *(_QWORD *)fPending = a1;
  v9 = (char *)SRWLock;
  v4 = 0LL;
  SRWLock = 0LL;
  Instance = CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_27283753ed325f6243441eb816a28818___(
               (PVOID)(a1 + 200),
               v9,
               fPending);
  v20[0] = Instance;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    1309LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
    (const char *)(unsigned int)Instance,
    (unsigned __int64)"Failed to monitor the frame process for crash recovery purposes",
    v19);
  if ( a2 )
  {
    goto LABEL_8;
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", (unsigned int *)fPending) >= 0 )
    {
      switch ( fPending[0] )
      {
        case 2:
          Instance = -2023406815;
          goto LABEL_75;
        case 3:
          Instance = -2023406814;
          goto LABEL_75;
        case 4:
          Instance = -2147418094;
          goto LABEL_75;
        case 5:
          Instance = -2147022986;
LABEL_75:
          v20[0] = Instance;
          break;
      }
    }
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance >= 0 )
  {
    goto LABEL_9;
  }
  if ( Instance != -2147024882 && Instance != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v10, v20, L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp", 1310);
    Instance = v20[0];
  }
LABEL_8:
  if ( Instance >= 0 )
  {
LABEL_9:
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    Microsoft::WRL::ComPtr<IAppLayout>::operator=((__int64 *)(a1 + 176), (__int64 *)&ppv);
    *(_DWORD *)(a1 + 192) = v22;
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    goto LABEL_10;
  }
LABEL_82:
  if ( v22 )
  {
    ((void (__fastcall *)(struct IUnknown *))ppv->lpVtbl[2].AddRef)(ppv);
  }
LABEL_10:
  wil::ActivityBase<NotificationCenterLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)v28,
    &SRWLock);
  v11 = wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          v29,
          Instance,
          fPending);
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  if ( v11 )
  {
    (*((void (__fastcall **)(volatile signed __int32 **))v28[0] + 1))(v28);
  }
  else
  {
    SRWLock = 0LL;
    if ( __std_init_once_begin_initialize(
           &`CAppManagerLogging::Instance'::`2'::wrapper,
           0,
           fPending,
           (LPVOID *)&SRWLock)
      && fPending[0] )
    {
      *(_QWORD *)v27 = &`CAppManagerLogging::Instance'::`2'::wrapper;
      SRWLock = (PSRWLOCK)&qword_18098DB60;
      qword_18098DB60 = (__int64)&ShellScreenClippingLogging::`vftable';
      qword_18098DB78 = (__int64)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_cadbad287469a7d6ee344248b165db13_::_lambda_invoker_cdecl_);
      v27[2] = 0;
      wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(v27, v13, v14);
    }
    Ptr = SRWLock[1].Ptr;
    if ( *Ptr > 5u && tlgKeywordOn((__int64)SRWLock[1].Ptr, 0x400000000000LL) )
    {
      v24[0] = GetCurrentThreadId();
      v23 = Instance;
      *(_QWORD *)v27 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)Ptr,
        byte_18084474E,
        (const GUID *)(v29 + 8),
        0LL,
        (__int64)v27,
        (__int64)&v23,
        (__int64)v24);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)v28);
  if ( (unsigned __int64)&v4[-1].Ptr + 7 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v4);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppv);
  CAppManagerTelemetry::AppFrameHostStartup::~AppFrameHostStartup(v28);
  return (unsigned int)Instance;
}
