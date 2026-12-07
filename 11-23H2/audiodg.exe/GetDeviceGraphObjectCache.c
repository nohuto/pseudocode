/*
 * XREFs of ?GetDeviceGraphObjectCache@@YAJPEBG_JHPEAUtWAVEFORMATEX@@PEAPEAUIDeviceGraphObjectCache@@@Z
 * Callers:
 *     ?CreateBridgeStreamToTargetStreamGroup@CStreamInstance@@UEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIStreamGroup@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?Initialize@CSubmixImpl@@UEAAJPEAUSUBMIX_DESCRIPTOR@@PEAUIAudioGraphCallback@@@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VAudioDgTelemetryProvider@@@details@wil@@QEAA@XZ
 *     ?GetDeviceGraphObjectCacheManager@@YAJPEAPEAUIDeviceGraphObjectCacheManager@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     atexit
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall GetDeviceGraphObjectCache(
        const unsigned __int16 *a1,
        __int64 a2,
        int a3,
        struct tWAVEFORMATEX *a4,
        struct IDeviceGraphObjectCache **a5)
{
  int DeviceGraphObjectCacheManager; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbx
  void (__fastcall *v12)(__int64, _QWORD); // r13
  int v13; // eax
  struct IDeviceGraphObjectCache *v14; // rax
  __int64 v16; // rdx
  void (*v17)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  struct IDeviceGraphObjectCache *v18; // [rsp+30h] [rbp-51h] BYREF
  struct IDeviceGraphObjectCacheManager *v19; // [rsp+38h] [rbp-49h] BYREF
  BOOL fPending; // [rsp+40h] [rbp-41h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-39h] BYREF
  __int64 v22; // [rsp+50h] [rbp-31h] BYREF
  _RTL_RUN_ONCE *v23; // [rsp+58h] [rbp-29h] BYREF
  int v24; // [rsp+60h] [rbp-21h]
  __int64 v25; // [rsp+68h] [rbp-19h] BYREF
  float nSamplesPerSec; // [rsp+70h] [rbp-11h]
  int nChannels; // [rsp+74h] [rbp-Dh]
  int v28; // [rsp+78h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  *a5 = 0LL;
  v19 = 0LL;
  DeviceGraphObjectCacheManager = GetDeviceGraphObjectCacheManager(&v19);
  v10 = DeviceGraphObjectCacheManager;
  if ( DeviceGraphObjectCacheManager < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      218LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)DeviceGraphObjectCacheManager);
  }
  else
  {
    v22 = 0LL;
    (**(void (__fastcall ***)(struct IDeviceGraphObjectCacheManager *, GUID *, __int64 *))v19)(
      v19,
      &GUID_bba447bc_0c11_4b7a_ba32_c5284a54692f,
      &v22);
    v11 = v22;
    v12 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 24LL);
    Context = 0LL;
    if ( __std_init_once_begin_initialize(&`AudioDgTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
      && fPending )
    {
      v23 = &`AudioDgTelemetryProvider::Instance'::`2'::wrapper;
      Context = &qword_1400D06A0;
      qword_1400D06A0 = (__int64)&AudioDgTelemetryProvider::`vftable';
      qword_1400D06B8 = (__int64)&`AudioDgTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_5306e8013c9084f1ba6b78d0c08c093f_::_lambda_invoker_cdecl_);
      v24 = 0;
      wil::details::static_lazy<AudioDgTelemetryProvider>::Completer::~Completer(&v23, v16, v17);
    }
    v12(v11, *((_QWORD *)Context + 1));
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v22);
    v25 = a2;
    nSamplesPerSec = (float)(int)a4->nSamplesPerSec;
    nChannels = a4->nChannels;
    v28 = a3;
    v18 = 0LL;
    v13 = (*(__int64 (__fastcall **)(struct IDeviceGraphObjectCacheManager *, const unsigned __int16 *, __int64 *, struct IDeviceGraphObjectCache **))(*(_QWORD *)v19 + 24LL))(
            v19,
            a1,
            &v25,
            &v18);
    v10 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        233LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
        (const char *)(unsigned int)v13);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v18);
    }
    else
    {
      v14 = v18;
      v18 = 0LL;
      *a5 = v14;
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v18);
      v10 = 0;
    }
  }
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v19);
  return v10;
}
