/*
 * XREFs of ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180021920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0qpqq_EventWriteTransfer @ 0x1800157C8 (McTemplateU0qpqq_EventWriteTransfer.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x180021BC4 (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     ??0?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180039DD8 (--0-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?LockExclusive@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003C5C4 (-LockExclusive@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_.c)
 *     ?get@?$static_lazy@VMonitorManagerLogging@@@details@wil@@QEAAPEAVMonitorManagerLogging@@P6AXXZ@Z @ 0x18003C638 (-get@-$static_lazy@VMonitorManagerLogging@@@details@wil@@QEAAPEAVMonitorManagerLogging@@P6AXXZ@Z.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003F640 (-IgnoreCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_T.c)
 *     ?SetStopResult@?$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180040CC4 (-SetStopResult@-$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180057EA0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18005EA04 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x1800701B0 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ??1CreatePerMonitorComponents@MonitorManagerTelemetry@@QEAA@XZ @ 0x180081854 (--1CreatePerMonitorComponents@MonitorManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QEAAXIPEAUHMONITOR__@@AEBUtagRECT@@_N@Z @ 0x180081880 (-StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QEAAXIPEAUHMONITOR__@@AEBUtag.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x1802DA9B0 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitor::CreatePerMonitorComponents(CImmersiveMonitor *this, bool a2)
{
  __int64 v4; // rbx
  void (__fastcall *v5)(char *, GUID *, IUnknown **); // rbx
  HRESULT v6; // ebx
  unsigned int i; // r14d
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, __int64, _QWORD, GUID *, IUnknown **); // rdi
  char v10; // di
  PSRWLOCK v11; // rcx
  __int64 v13; // rcx
  _DWORD *v14; // rdi
  int v15; // [rsp+28h] [rbp-E0h]
  int v16; // [rsp+30h] [rbp-D8h]
  IUnknown *punk; // [rsp+48h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v21[6]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+98h] [rbp-70h]

  LODWORD(SRWLock) = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v13 = *((_QWORD *)this + 10);
    v16 = *(_DWORD *)(v13 + 52);
    v15 = *(_DWORD *)(v13 + 48);
    McTemplateU0qpqq_EventWriteTransfer(
      v13,
      (__int64)&Immersive_Monitor_CreatePerMonitorComponents,
      *(unsigned int *)(v13 + 8),
      *(_QWORD *)v13,
      v15,
      v16);
  }
  v4 = *((_QWORD *)this + 10);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v21);
  v21[0] = &MonitorManagerTelemetry::CreatePerMonitorComponents::`vftable';
  MonitorManagerTelemetry::CreatePerMonitorComponents::StartActivity(
    (MonitorManagerTelemetry::CreatePerMonitorComponents *)v21,
    *(_DWORD *)(v4 + 8),
    *(HMONITOR *)v4,
    (const struct tagRECT *)(v4 + 48),
    a2);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  punk = 0LL;
  LODWORD(SRWLock) = 2;
  v5 = *(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this - 5) + 32LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
  v5((char *)this - 40, &GUID_00000000_0000_0000_c000_000000000046, &punk);
  v6 = IUnknown_QueryService(
         punk,
         &IID_IImmersiveShellCreationBehavior,
         &GUID_ac46f07f_3544_48d9_b2d3_f57b388ae361,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, PSRWLOCK *))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 1LL, &SRWLock);
    for ( i = 0; v6 >= 0; ++i )
    {
      if ( i >= (unsigned int)SRWLock )
        break;
      punk = 0LL;
      v8 = ppvOut;
      v9 = *(__int64 (__fastcall **)(void *, __int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 80LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
      v6 = v9(v8, 1LL, i, &GUID_00000000_0000_0000_c000_000000000046, &punk);
      if ( v6 >= 0 )
        v6 = CImmersiveMonitor::_ConnectObjectNoLock((CImmersiveMonitor *)((char *)this - 72), punk);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
    }
  }
  if ( !a2 )
  {
LABEL_10:
    if ( v6 >= 0 )
      goto LABEL_11;
    goto LABEL_19;
  }
  if ( v6 >= 0 )
  {
    v6 = CImmersiveMonitor::SubscribeToServices(this);
    if ( v6 >= 0 )
    {
      v6 = CImmersiveMonitor::PerformDelayedInitialization(this);
      goto LABEL_10;
    }
  }
LABEL_19:
  CImmersiveMonitor::DestroyPerMonitorComponents(this);
LABEL_11:
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    v21,
    &SRWLock);
  v10 = wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAWindowManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          v22,
          (unsigned int)v6,
          &punk);
  v11 = SRWLock;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v10 )
  {
    (*(void (__fastcall **)(_QWORD *))(v21[0] + 8LL))(v21);
  }
  else
  {
    v14 = *(_DWORD **)(wil::details::static_lazy<MonitorManagerLogging>::get(
                         v11,
                         _lambda_20f2a82e85f233a886e7ba6ba9664aba_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v14 > 5u )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      LODWORD(punk) = v6;
      v20 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (_DWORD)v14,
        (unsigned int)&unk_1804AAC97,
        v22 + 8,
        0,
        (__int64)&v20,
        (__int64)&punk,
        (__int64)&SRWLock);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  MonitorManagerTelemetry::CreatePerMonitorComponents::~CreatePerMonitorComponents((MonitorManagerTelemetry::CreatePerMonitorComponents *)v21);
  return (unsigned int)v6;
}
