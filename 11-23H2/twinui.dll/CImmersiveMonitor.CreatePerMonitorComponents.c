/*
 * XREFs of ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??0?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CreatePerMonitorComponents@MonitorManagerTelemetry@@QEAA@XZ
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ
 *     ?get@?$static_lazy@VMonitorManagerLogging@@@details@wil@@QEAAPEAVMonitorManagerLogging@@P6AXXZ@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?LockExclusive@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ
 *     ?SetStopResult@?$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     ?StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QEAAXIPEAUHMONITOR__@@AEBUtagRECT@@_N@Z
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0qpqq_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitor::CreatePerMonitorComponents(RTL_SRWLOCK *this, bool a2)
{
  const struct tagRECT *v4; // rbx
  void (__fastcall *v5)(RTL_SRWLOCK *, GUID *, IUnknown **); // rbx
  int v6; // ebx
  unsigned int i; // r14d
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, __int64, _QWORD, GUID *, IUnknown **); // rdi
  __int64 v10; // r8
  bool v11; // di
  PSRWLOCK v12; // rcx
  __int64 Ptr; // rcx
  _DWORD *v15; // rdi
  int v16; // [rsp+28h] [rbp-E0h]
  int v17; // [rsp+30h] [rbp-D8h]
  IUnknown *punk; // [rsp+48h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h] BYREF
  volatile signed __int32 *v22[6]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+98h] [rbp-70h]

  LODWORD(SRWLock) = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    Ptr = (__int64)this[10].Ptr;
    v17 = *(_DWORD *)(Ptr + 52);
    v16 = *(_DWORD *)(Ptr + 48);
    McTemplateU0qpqq_EventWriteTransfer(
      Ptr,
      &Immersive_Monitor_CreatePerMonitorComponents,
      *(unsigned int *)(Ptr + 8),
      *(_QWORD *)Ptr,
      v16,
      v17);
  }
  v4 = (const struct tagRECT *)this[10].Ptr;
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"CreatePerMonitorComponents");
  v22[0] = (volatile signed __int32 *)&MonitorManagerTelemetry::CreatePerMonitorComponents::`vftable';
  MonitorManagerTelemetry::CreatePerMonitorComponents::StartActivity(
    (MonitorManagerTelemetry::CreatePerMonitorComponents *)v22,
    v4->right,
    *(HMONITOR *)&v4->left,
    v4 + 3,
    a2);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  punk = 0LL;
  LODWORD(SRWLock) = 2;
  v5 = (void (__fastcall *)(RTL_SRWLOCK *, GUID *, IUnknown **))*((_QWORD *)this[-5].Ptr + 4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  v5(this - 5, &GUID_00000000_0000_0000_c000_000000000046, &punk);
  v6 = IUnknown_QueryService(
         punk,
         &IID_IImmersiveShellCreationBehavior,
         &GUID_ac46f07f_3544_48d9_b2d3_f57b388ae361,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, PSRWLOCK *))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 1LL, &SRWLock);
    for ( i = 0; v6 >= 0; ++i )
    {
      if ( i >= (unsigned int)SRWLock )
      {
        break;
      }
      punk = 0LL;
      v8 = ppvOut;
      v9 = *(__int64 (__fastcall **)(void *, __int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 80LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
      v6 = v9(v8, 1LL, i, &GUID_00000000_0000_0000_c000_000000000046, &punk);
      if ( v6 >= 0 )
      {
        v6 = CImmersiveMonitor::_ConnectObjectNoLock(this - 9, punk, v10);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
    }
  }
  if ( !a2 )
  {
LABEL_10:
    if ( v6 >= 0 )
    {
      goto LABEL_11;
    }
    goto LABEL_19;
  }
  if ( v6 >= 0 )
  {
    v6 = CImmersiveMonitor::SubscribeToServices(this);
    if ( v6 >= 0 )
    {
      v6 = CImmersiveMonitor::PerformDelayedInitialization((CImmersiveMonitor *)this);
      goto LABEL_10;
    }
  }
LABEL_19:
  CImmersiveMonitor::DestroyPerMonitorComponents(this);
LABEL_11:
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)v22,
    &SRWLock);
  v11 = wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAWindowManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          v23,
          v6,
          (int *)&punk);
  v12 = SRWLock;
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  if ( v11 )
  {
    (*((void (__fastcall **)(volatile signed __int32 **))v22[0] + 1))(v22);
  }
  else
  {
    v15 = (_DWORD *)wil::details::static_lazy<MonitorManagerLogging>::get(
                      (__int64)v12,
                      (void (__cdecl *)())_lambda_20f2a82e85f233a886e7ba6ba9664aba_::_lambda_invoker_cdecl_)[1];
    if ( *v15 > 5u )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      LODWORD(punk) = v6;
      v21 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v15,
        byte_1804AAC97,
        (const GUID *)(v23 + 8),
        0LL,
        (__int64)&v21,
        (__int64)&punk,
        (__int64)&SRWLock);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  MonitorManagerTelemetry::CreatePerMonitorComponents::~CreatePerMonitorComponents(v22);
  return (unsigned int)v6;
}
