/*
 * XREFs of ?RefreshConnectorFormats@EffectPack@@QEAAJXZ
 * Callers:
 *     ?RefreshConnectorFormats@CPolicyConfig@@SAJPEBG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?RefreshDefaultConnectorFormats@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?ResetDeviceFormat@EffectPack@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@PEBUSpatialAudioSettings@@_N@Z
 *     ?TryGetCustomResourceManagerService@CEndpointCharacteristics@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EffectPack::RefreshConnectorFormats(EffectPack *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  int CustomResourceManagerService; // eax
  unsigned int v5; // ebx
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v6; // edx
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  void *v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 p_pvar; // [rsp+40h] [rbp-30h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( **((_DWORD **)this + 219) > 4u && tlgKeywordOn(*((_QWORD *)this + 219), 16LL) )
  {
    v8 = *(_QWORD *)(*((_QWORD *)this + 161) + 48LL);
    *(_OWORD *)&pvar.vt = *(_OWORD *)*((_QWORD *)this + 159);
    p_pvar = (__int64)&pvar;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      v3,
      (unsigned __int8 *)dword_180195BC3,
      v2,
      v3,
      &p_pvar,
      (const WCHAR **)&v8);
  }
  v9 = 0LL;
  CustomResourceManagerService = CEndpointCharacteristics::TryGetCustomResourceManagerService(
                                   *((CEndpointCharacteristics **)this + 161),
                                   &GUID_655e6959_84d5_43a4_b383_39d8f3094d70,
                                   &v9);
  v5 = CustomResourceManagerService;
  if ( CustomResourceManagerService >= 0 )
  {
    if ( v9 && (*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)v9 + 24LL))(v9) )
    {
      memset(&pvar, 0, sizeof(pvar));
      if ( (*(int (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**(_QWORD **)(*((_QWORD *)this + 161) + 72LL) + 40LL))(
             *(_QWORD *)(*((_QWORD *)this + 161) + 72LL),
             &PKEY_Endpoint_IsBluetooth,
             &pvar) >= 0
        && pvar.vt == 11
        && pvar.iVal
        && (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(*((_QWORD *)this + 161) + 40LL) + 48LL))(
             *(_QWORD *)(*((_QWORD *)this + 161) + 40LL),
             &v8) >= 0
        && (_DWORD)v8 == 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgs(0LL, -1, -1, 0);
      }
      PropVariantClear(&pvar);
    }
    else
    {
      (*(void (__fastcall **)(__int64, LPCRITICAL_SECTION *, _QWORD))(*(_QWORD *)g_policyConfigInternal + 24LL))(
        g_policyConfigInternal,
        &lpCriticalSection,
        *(_QWORD *)(*((_QWORD *)this + 161) + 48LL));
      EffectPack::RefreshDefaultConnectorFormats(this, v6);
      EffectPack::SetDeviceFormatAndSpatialSettings(this, 0, 0LL, 0LL, 0);
      EffectPack::ResetDeviceFormat(this);
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
    }
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      8829LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)CustomResourceManagerService);
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v9);
  return v5;
}
