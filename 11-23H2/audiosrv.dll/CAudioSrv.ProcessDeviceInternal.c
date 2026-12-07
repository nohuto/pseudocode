/*
 * XREFs of ?ProcessDeviceInternal@CAudioSrv@@AEAAXPEBG@Z
 * Callers:
 *     ?OnDeviceWorkItem@CAudioSrv@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Disconnect@CAudioSessionManager@@QEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     atexit
 */

// Hidden C++ exception states: #wind=8
void __fastcall CAudioSrv::ProcessDeviceInternal(CAudioSrv *this, const unsigned __int16 *a2)
{
  __int64 v3; // rbx
  int EndpointStore; // eax
  struct CEndpointStore *v5; // rdi
  struct IMMDeviceEnumeratorVtbl *lpVtbl; // rax
  unsigned __int8 v7; // r14
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  signed __int32 i; // ecx
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-30h] BYREF
  struct CEndpointStore *v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  _RTL_RUN_ONCE *v19; // [rsp+58h] [rbp-18h] BYREF
  int v20; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  CAudioSrv *v22; // [rsp+A0h] [rbp+30h] BYREF
  __int64 fPending; // [rsp+B0h] [rbp+40h] BYREF
  int v24; // [rsp+B8h] [rbp+48h] BYREF

  v22 = this;
  v3 = 0LL;
  v17 = 0LL;
  EndpointStore = CEndpointStoreCache::GetEndpointStore(this, a2, &v17);
  v5 = v17;
  if ( EndpointStore >= 0 )
  {
    v14 = 0LL;
    LODWORD(v22) = 0;
    lpVtbl = g_DeviceEnumerator->lpVtbl;
    v14 = 0LL;
    if ( ((int (__fastcall *)(struct IMMDeviceEnumerator *, const unsigned __int16 *, __int64 *))lpVtbl->GetDevice)(
           g_DeviceEnumerator,
           a2,
           &v14) >= 0
      && (*(int (__fastcall **)(__int64, CAudioSrv **))(*(_QWORD *)v14 + 48LL))(v14, &v22) >= 0
      && (_DWORD)v22 == 1 )
    {
      v7 = 1;
      fPending = 0LL;
      (*(void (__fastcall **)(PVOID, const unsigned __int16 *, _QWORD, _QWORD, __int64 *))(*(_QWORD *)g_pEndpointCharacteristicsCache
                                                                                         + 24LL))(
        g_pEndpointCharacteristicsCache,
        a2,
        0LL,
        0LL,
        &fPending);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&fPending);
    }
    else
    {
      v7 = 0;
      Context = 0LL;
      if ( InitOnceBeginInitialize(&`AudioSrvTelemetryProvider::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context)
        && (_DWORD)fPending )
      {
        v19 = &`AudioSrvTelemetryProvider::Instance'::`2'::wrapper;
        Context = &qword_1801CFD38;
        qword_1801CFD38 = (__int64)&AudioSrvTelemetryProvider::`vftable';
        qword_1801CFD50 = (__int64)&`AudioSrvTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
        v20 = 0;
        wil::details::static_lazy<AudioSrvTelemetryProvider>::Completer::~Completer(&v19);
      }
      v10 = *((_QWORD *)Context + 1);
      if ( *(_DWORD *)v10 > 4u
        && (*(_DWORD *)(v10 + 16) & 0x200LL) != 0
        && (*(_QWORD *)(v10 + 24) & 0x200LL) == *(_QWORD *)(v10 + 24) )
      {
        v18 = (__int64)a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v10,
          (unsigned __int8 *)dword_180191B57,
          v8,
          v9,
          (const WCHAR **)&v18);
      }
      (*(void (__fastcall **)(struct IAudioPolicyManager *, const unsigned __int16 *))(*(_QWORD *)g_PolicyManager + 232LL))(
        g_PolicyManager,
        a2);
      v11 = CAudioSessionManager::Disconnect(*((CAudioSessionManager **)v5 + 12), 0, 1u);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1894LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosrv.cpp",
          (const char *)(unsigned int)v11);
      }
    }
    v15 = 0LL;
    v12 = v14;
    if ( v14 )
    {
      v15 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
             v14,
             &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
             &v15) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 24LL))(v15, &v24) >= 0
        && !v24 )
      {
        (*(void (__fastcall **)(struct IAudioPolicyManager *, const unsigned __int16 *, _QWORD))(*(_QWORD *)g_PolicyManager
                                                                                               + 240LL))(
          g_PolicyManager,
          a2,
          v7);
      }
      v3 = v15;
      v12 = v14;
    }
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      v12 = v14;
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  if ( v5 )
  {
    for ( i = *((_DWORD *)v5 + 3); i != 0x7FFFFFFF; i = *((_DWORD *)v5 + 3) )
    {
      if ( i == _InterlockedCompareExchange((volatile signed __int32 *)v5 + 3, i - 1, i) )
      {
        break;
      }
    }
    if ( i == 1 )
    {
      (*(void (__fastcall **)(struct CEndpointStore *, __int64))(*(_QWORD *)v17 + 24LL))(v17, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                          + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
  }
}
