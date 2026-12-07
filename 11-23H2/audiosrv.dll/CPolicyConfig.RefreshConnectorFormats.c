/*
 * XREFs of ?RefreshConnectorFormats@CPolicyConfig@@SAJPEBG@Z
 * Callers:
 *     _lambda_61b46c1a1c9f0e1730f6e53f8c139b82_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?RefreshConnectorFormats@EffectPack@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPolicyConfig::RefreshConnectorFormats(const unsigned __int16 *a1)
{
  struct IMMDeviceEnumeratorVtbl *lpVtbl; // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int refreshed; // eax
  __int64 v7; // rcx
  __int64 v8; // rdx
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  EffectPack *v14[2]; // [rsp+30h] [rbp-20h] BYREF
  std::_Ref_count_base *v15; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v17; // [rsp+78h] [rbp+28h] BYREF
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF
  __int64 v19; // [rsp+88h] [rbp+38h] BYREF

  v18 = 0LL;
  lpVtbl = g_DeviceEnumerator->lpVtbl;
  v18 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, const unsigned __int16 *, __int64 *))lpVtbl->GetDevice)(
         g_DeviceEnumerator,
         a1,
         &v18);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 48LL))(v18, &v17);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 1401LL;
      goto LABEL_5;
    }
    if ( v17 != 4 )
    {
      *(_OWORD *)v14 = 0LL;
      v15 = 0LL;
      refreshed = (*(__int64 (__fastcall **)(PVOID, const unsigned __int16 *, _QWORD, _QWORD, EffectPack **))(*(_QWORD *)g_pEndpointCharacteristicsCache + 40LL))(
                    g_pEndpointCharacteristicsCache,
                    a1,
                    0LL,
                    0LL,
                    v14);
      v4 = refreshed;
      if ( refreshed < 0 )
      {
        v8 = 1405LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
          (const char *)(unsigned int)refreshed);
        EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v14);
        goto LABEL_19;
      }
      v9 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                       v7,
                       _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
      if ( *v9 > 4u && tlgKeywordOn((__int64)v9, 32LL) )
      {
        v19 = (__int64)a1;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v10,
          (unsigned __int8 *)dword_180193C07,
          v11,
          v12,
          (const WCHAR **)&v19);
      }
      refreshed = EffectPack::RefreshConnectorFormats(v14[1]);
      v4 = refreshed;
      if ( refreshed < 0 )
      {
        v8 = 1413LL;
        goto LABEL_9;
      }
      if ( v15 )
      {
        std::_Ref_count_base::_Decref(v15);
      }
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v14);
    }
    v4 = 0;
    goto LABEL_19;
  }
  v5 = 1396LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
    (const char *)(unsigned int)v3);
LABEL_19:
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v18);
  return v4;
}
