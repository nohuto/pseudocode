/*
 * XREFs of ?EnsureChildServices@LockScreenDirectorServiceProviderImpl@@AEAAJPEAPEAUILockScreenDirector@@@Z
 * Callers:
 *     ?v_QueryService@LockScreenDirectorServiceProviderImpl@@MEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0?$ActivityBase@VLockScreenServiceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1LockScreenDirectorServiceProviderImpl_EnsureChildServices_Activity@LockScreenServiceTelemetry@@QEAA@XZ
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0IDAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?get@?$static_lazy@VLockScreenServiceLogging@@@details@wil@@QEAAPEAVLockScreenServiceLogging@@P6AXXZ@Z
 *     ?GetLockScreenDirector@LockScreenDirectorServiceProviderImpl@@AEAAJPEAPEAUILockScreenDirector@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartDirectorThread@LockScreenDirectorServiceProviderImpl@@AEAAJXZ
 *     ?Stop@?$ActivityBase@VLockScreenServiceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?zInternalRelatedId@?$ActivityBase@VCortanaProactiveLogging@@$00$0A@$03$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?zInternalStart@?$ActivityBase@VLockScreenServiceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LockScreenDirectorServiceProviderImpl::EnsureChildServices(
        RTL_SRWLOCK *this,
        struct ILockScreenDirector **a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // rbx
  const GUID *v6; // rax
  int LockScreenDirector; // eax
  unsigned int v8; // ebx
  struct ILockScreenDirector *v9; // rcx
  int v10; // edx
  int started; // eax
  HRESULT v13; // eax
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  struct ILockScreenDirector *v17; // [rsp+30h] [rbp-D0h] BYREF
  DWORD dwindex; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE pHandles[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v20[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<LockScreenServiceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LockScreenServiceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"LockScreenDirectorServiceProviderImpl_EnsureChildServices_Activity");
  v20[0] = &LockScreenServiceTelemetry::LockScreenDirectorServiceProviderImpl_EnsureChildServices_Activity::`vftable';
  wil::ActivityBase<LockScreenServiceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)v20);
  v5 = (_DWORD *)wil::details::static_lazy<LockScreenServiceLogging>::get(
                   v4,
                   (void (__cdecl *)())_lambda_63f7170bce12b7e543c3c21ebfae390d_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u )
  {
    dwindex = GetCurrentThreadId();
    pHandles[0] = 0LL;
    v6 = (const GUID *)wil::ActivityBase<CortanaProactiveLogging,1,0,4,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)v20);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)v5,
      byte_1808569C8,
      (const GUID *)(v20[6] + 8LL),
      v6,
      (__int64)pHandles,
      (__int64)&dwindex);
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,2197815296,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)v20);
  *a2 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v17);
  LockScreenDirector = LockScreenDirectorServiceProviderImpl::GetLockScreenDirector(this, &v17);
  v8 = LockScreenDirector;
  if ( LockScreenDirector < 0 )
  {
    v15 = (unsigned int)LockScreenDirector;
    v16 = 112LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"pcshell\\twinui\\lockscreenservice\\lockscreendirectorserviceproviderimpl.cpp",
      (const char *)v15);
    goto LABEL_7;
  }
  v9 = v17;
  if ( dword_18098D600 )
  {
    goto LABEL_5;
  }
  if ( v17 )
  {
    goto LABEL_6;
  }
  dword_18098D600 = 1;
  if ( !LOBYTE(this[20].Ptr) )
  {
    started = LockScreenDirectorServiceProviderImpl::StartDirectorThread(&this->Ptr);
    v8 = started;
    if ( started < 0 )
    {
      v15 = (unsigned int)started;
      v16 = 129LL;
      goto LABEL_22;
    }
  }
  pHandles[0] = this[17].Ptr;
  v13 = CoWaitForMultipleHandles(0x18u, 0x1388u, 1u, pHandles, &dwindex);
  v8 = v13;
  if ( v13 < 0 )
  {
    v15 = (unsigned int)v13;
    v16 = 136LL;
    goto LABEL_22;
  }
  if ( dwindex )
  {
    v16 = 137LL;
LABEL_21:
    v8 = -2147418113;
    v15 = 2147549183LL;
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v17);
  v14 = LockScreenDirectorServiceProviderImpl::GetLockScreenDirector(this, &v17);
  v8 = v14;
  if ( v14 < 0 )
  {
    v15 = (unsigned int)v14;
    v16 = 138LL;
    goto LABEL_22;
  }
  v9 = v17;
LABEL_5:
  if ( !v9 )
  {
    v16 = 142LL;
    goto LABEL_21;
  }
LABEL_6:
  (*(void (__fastcall **)(struct ILockScreenDirector *))(*(_QWORD *)v9 + 8LL))(v9);
  *a2 = v17;
  wil::ActivityBase<LockScreenServiceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v20, v10);
  v8 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v17);
  LockScreenServiceTelemetry::LockScreenDirectorServiceProviderImpl_EnsureChildServices_Activity::~LockScreenDirectorServiceProviderImpl_EnsureChildServices_Activity((LockScreenServiceTelemetry::LockScreenDirectorServiceProviderImpl_EnsureChildServices_Activity *)v20);
  return v8;
}
