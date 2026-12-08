/*
 * XREFs of ?ProcessPropertyChange@CEndpointCharacteristics@@QEAAXAEBU_tagpropertykey@@PEAH@Z
 * Callers:
 *     ?ProcessPropertyChange@CPolicyConfig@@SAXPEBGU_tagpropertykey@@@Z
 *     ?UpdateRenderingEndpointsSpatialSettings@CPolicyConfig@@SAXXZ
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??4?$shared_ptr@V?$function@$$A6AXXZ@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@VEffectPack@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1577475386@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DisconnectStreamsOnEndpoint@CEndpointCharacteristics@@AEAAXXZ
 *     ?GetCurrentEffectPack@CEndpointCharacteristics@@QEAA?AV?$shared_ptr@VEffectPack@@@std@@XZ
 *     ?GetCurrentEffectPackOld@CEndpointCharacteristics@@QEAAAEAV?$shared_ptr@VEffectPack@@@std@@XZ
 *     ?GetDeviceFormat@EffectPack@@QEAAJ_N0W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?MarkSystemEffectsForResolution@EffectPack@@QEAAXW4SED_RESOLVECALLBACKOPT@@@Z
 *     ?ProcessPropertyChange@CSpatialProperties@@QEAAXPEAVEffectPack@@AEBU_tagpropertykey@@PEAUSpatialAudioRelatedGlobalSettings@@PEBUtWAVEFORMATEX@@PEAH@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?UpdateAPOEnableStatus@EffectPack@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=3
void __fastcall CEndpointCharacteristics::ProcessPropertyChange(
        CEndpointCharacteristics *this,
        const struct _tagpropertykey *a2,
        int *a3)
{
  __int64 *CurrentEffectPack; // rax
  HANDLE *CurrentEffectPackOld; // rax
  unsigned int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int updated; // eax
  int v13; // eax
  unsigned int v14; // ebx
  int *v15; // rsi
  __int64 v16; // r8
  __int64 v17; // r9
  _BYTE v18[8]; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v19[2]; // [rsp+38h] [rbp-C8h] BYREF
  struct tWAVEFORMATEX *v20; // [rsp+48h] [rbp-B8h] BYREF
  std::_Ref_count_base *v21; // [rsp+50h] [rbp-B0h]
  struct tWAVEFORMATEX **v22; // [rsp+58h] [rbp-A8h] BYREF
  struct tWAVEFORMATEX *v23; // [rsp+60h] [rbp-A0h] BYREF
  char v24; // [rsp+68h] [rbp-98h]
  __int128 v25; // [rsp+70h] [rbp-90h] BYREF
  int v26; // [rsp+80h] [rbp-80h]
  __int128 v27; // [rsp+84h] [rbp-7Ch]
  int v28; // [rsp+94h] [rbp-6Ch]
  __int128 v29; // [rsp+98h] [rbp-68h]
  int v30; // [rsp+A8h] [rbp-58h]
  __int128 v31; // [rsp+ACh] [rbp-54h]
  int v32; // [rsp+BCh] [rbp-44h]
  __int128 v33; // [rsp+C0h] [rbp-40h]
  int v34; // [rsp+D0h] [rbp-30h]
  __int128 v35; // [rsp+D4h] [rbp-2Ch]
  int v36; // [rsp+E4h] [rbp-1Ch]
  PROPERTYKEY v37; // [rsp+E8h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  *a3 = 0;
  *(_OWORD *)v19 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1577475386>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1577475386>::GetImpl'::`2'::impl) )
  {
    CurrentEffectPack = CEndpointCharacteristics::GetCurrentEffectPack(
                          (_RTL_CRITICAL_SECTION *)this,
                          (struct _tagpropertykey *)&v20);
    std::shared_ptr<std::function<void (void)>>::operator=(v19, CurrentEffectPack);
    if ( v21 )
    {
      std::_Ref_count_base::_Decref(v21);
    }
  }
  else
  {
    CurrentEffectPackOld = CEndpointCharacteristics::GetCurrentEffectPackOld((_RTL_CRITICAL_SECTION *)this);
    std::shared_ptr<EffectPack>::operator=(v19, CurrentEffectPackOld);
  }
  v25 = xmmword_1801D36A4;
  v26 = dword_1801D36B4;
  v27 = xmmword_1801D36B8;
  v28 = dword_1801D36C8;
  v29 = xmmword_1801D36CC;
  v30 = dword_1801D36DC;
  v31 = xmmword_1801D36F4;
  v32 = dword_1801D3704;
  v33 = xmmword_1801D3708;
  v34 = dword_1801D3718;
  v35 = xmmword_1801D371C;
  v36 = dword_1801D372C;
  v37 = PKEY_AudioEndpoint_Disable_SysFx;
  v8 = 0;
  while ( !(unsigned int)operator==(a2, (const struct _tagpropertykey *)&v25 + (int)v8) )
  {
    v8 = v11 + 1;
    if ( v8 >= 7 )
    {
      goto LABEL_11;
    }
  }
  updated = EffectPack::UpdateAPOEnableStatus(v19[0], v9, v10, v11);
  if ( updated < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      7578LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)updated);
  }
LABEL_11:
  if ( (unsigned int)operator==(a2, &PKEY_AudioEndpoint_Disable_SysFx) )
  {
    CEndpointCharacteristics::DisconnectStreamsOnEndpoint(this);
  }
  if ( !*((_DWORD *)this + 59)
    && *((_QWORD *)this + 61)
    && *((_QWORD *)this + 64)
    && *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_SpatialAudio_Signaling_Key.fmtid.Data1
    && *(_QWORD *)a2->fmtid.Data4 == *(_QWORD *)PKEY_SpatialAudio_Signaling_Key.fmtid.Data4
    && a2->pid == 2 )
  {
    v20 = 0LL;
    v22 = &v20;
    v23 = 0LL;
    v24 = 1;
    EffectPack::GetDeviceFormat(v19[0], 0, 0, 0, &v23);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v22);
    v18[0] = 0;
    v13 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)g_policyConfigInternal + 48LL))(
            g_policyConfigInternal,
            v18);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        7596LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v13);
    }
    CSpatialProperties::ProcessPropertyChange(
      (LPCRITICAL_SECTION)((char *)this + 448),
      (WCHAR *)v19[0],
      a2,
      (struct SpatialAudioRelatedGlobalSettings *)v18,
      v20,
      a3);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v20,
      0LL);
  }
  if ( dword_1801D5E68 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1801D5E68);
    if ( dword_1801D5E68 == -1 )
    {
      *(struct _tagpropertykey *)byte_1801D58A0 = PKEY_SpatialAudio_Signaling_Key;
      dword_1801D58B4 = 8;
      *(struct _tagpropertykey *)byte_1801D58B8 = PKEY_SpatialAudio_Signaling_Key;
      dword_1801D58CC = 4;
      *(PROPERTYKEY *)byte_1801D58D0 = PKEY_AudioEngine_DeviceFormat;
      dword_1801D58E4 = 2;
      *(struct _tagpropertykey *)byte_1801D58E8 = PKEY_Endpoint_AllowOffloading;
      dword_1801D58FC = 16;
      Init_thread_footer(&dword_1801D5E68);
    }
  }
  v14 = 0;
  v15 = &dword_1801D58B4;
  do
  {
    if ( (unsigned int)operator==(a2, (const struct _tagpropertykey *)&byte_1801D58A0[24 * v14]) )
    {
      EffectPack::MarkSystemEffectsForResolution((unsigned __int64 *)v19[0], *v15, v16, v17);
    }
    ++v14;
    v15 += 6;
  }
  while ( v14 < 4 );
  if ( v19[1] )
  {
    std::_Ref_count_base::_Decref(v19[1]);
  }
}
