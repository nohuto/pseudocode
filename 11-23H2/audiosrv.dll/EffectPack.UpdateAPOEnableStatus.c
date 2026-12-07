/*
 * XREFs of ?UpdateAPOEnableStatus@EffectPack@@QEAAJXZ
 * Callers:
 *     ?ProcessPropertyChange@CEndpointCharacteristics@@QEAAXAEBU_tagpropertykey@@PEAH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByRef@$0BA@@@4@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$0BA@@@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByRef@$0BA@@@4AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AreAllNonCriticalAPOsDisabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?InitializeCriticalAPOMetadata@EffectPack@@QEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     wil::details::lambda_call__lambda_bb75d7955c525a160db854778f06b41a___::_lambda_call__lambda_bb75d7955c525a160db854778f06b41a___
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall EffectPack::UpdateAPOEnableStatus(EffectPack *this)
{
  int v2; // esi
  _DWORD *v3; // r14
  bool v4; // di
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall **v10)(_QWORD, GUID *, __int64 *); // rax
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rax
  int v14; // eax
  int v15; // eax
  _DWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  void *v21; // rcx
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v25; // [rsp+50h] [rbp-49h] BYREF
  LPVOID v26; // [rsp+58h] [rbp-41h] BYREF
  __int64 *v27; // [rsp+60h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-31h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-29h] BYREF
  __int64 v30; // [rsp+88h] [rbp-11h] BYREF
  __int64 v31; // [rsp+90h] [rbp-9h] BYREF
  __int64 v32; // [rsp+98h] [rbp-1h] BYREF
  __int64 v33; // [rsp+A0h] [rbp+7h] BYREF
  PROPVARIANT *p_pvar; // [rsp+A8h] [rbp+Fh] BYREF
  char v35; // [rsp+B0h] [rbp+17h]
  __int128 v36; // [rsp+B8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  memset(&pvar, 0, sizeof(pvar));
  p_pvar = &pvar;
  v35 = 1;
  v2 = 1;
  v3 = (_DWORD *)((char *)this + 1204);
  do
  {
    v4 = 0;
    if ( *((_DWORD *)this + 305) )
    {
      goto LABEL_52;
    }
    if ( !*((_DWORD *)this + 304) )
    {
      EffectPack::InitializeCriticalAPOMetadata(this);
    }
    if ( !*v3 )
    {
LABEL_52:
      if ( !(unsigned int)CEndpointCharacteristics::AreAllNonCriticalAPOsDisabled(*((CEndpointCharacteristics **)this
                                                                                  + 161)) )
      {
        if ( (*(int (__fastcall **)(_QWORD, char *, PROPVARIANT *))(**(_QWORD **)(*((_QWORD *)this + 161) + 72LL) + 40LL))(
               *(_QWORD *)(*((_QWORD *)this + 161) + 72LL),
               &byte_1801CEB40[20 * v2],
               &pvar) >= 0
          && pvar.vt == 19
          && pvar.lVal >= 0x64u )
        {
          v4 = 1;
        }
        else
        {
          PropVariantClear(&pvar);
          if ( (*(int (__fastcall **)(_QWORD, char *, PROPVARIANT *))(**(_QWORD **)(*((_QWORD *)this + 161) + 72LL)
                                                                    + 40LL))(
                 *(_QWORD *)(*((_QWORD *)this + 161) + 72LL),
                 &byte_1801CEB90[20 * v2],
                 &pvar) >= 0
            && pvar.vt == 19 )
          {
            v4 = pvar.lVal >= 0x64u;
          }
        }
        PropVariantClear(&pvar);
        if ( v4 )
        {
          pv = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &pv,
            0LL);
          mmdDevGetInstanceIdFromMMDeviceId(*(_QWORD *)(*((_QWORD *)this + 161) + 48LL), (__int64)&pv);
          v5 = (_DWORD *)*((_QWORD *)this + 219);
          if ( *v5 > 4u && tlgKeywordOn((__int64)v5, 0x400000000100LL) )
          {
            LODWORD(v26) = v2;
            v30 = (__int64)pv;
            v36 = *(_OWORD *)*((_QWORD *)this + 159);
            v31 = (__int64)&v36;
            v32 = *(_QWORD *)(*((_QWORD *)this + 161) + 48LL);
            v33 = 0x1000000LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
              v6,
              (unsigned __int8 *)dword_18019674F,
              v7,
              v8,
              (__int64)&v33,
              (const WCHAR **)&v32,
              &v31,
              (const WCHAR **)&v30,
              (__int64)&v26);
          }
          v27 = 0LL;
          v9 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 161) + 40LL);
          v10 = *v9;
          v27 = 0LL;
          v11 = (*v10)(v9, &GUID_67c5fc9c_29e1_4154_8307_84ed8edb5a21, (__int64 *)&v27);
          v12 = v11;
          if ( v11 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              648LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)(unsigned int)v11);
LABEL_46:
            wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v27);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
LABEL_37:
            wil::details::lambda_call__lambda_bb75d7955c525a160db854778f06b41a___::_lambda_call__lambda_bb75d7955c525a160db854778f06b41a___((__int64)&p_pvar);
            return v12;
          }
          v25 = 0LL;
          v13 = *v27;
          v25 = 0LL;
          v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v13 + 40))(v27, 2LL, &v25);
          v12 = v14;
          if ( v14 < 0 )
          {
            v23 = 650LL;
LABEL_43:
            v24 = (unsigned int)v14;
LABEL_44:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v23,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)v24);
            wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v25);
            goto LABEL_46;
          }
          if ( !v25 )
          {
            v12 = -2147024894;
            v24 = 2147942402LL;
            v23 = 651LL;
            goto LABEL_44;
          }
          pvar.vt = 19;
          pvar.lVal = 1;
          v14 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v25 + 48LL))(
                  v25,
                  &PKEY_AudioEndpoint_Disable_SysFx,
                  &pvar);
          v12 = v14;
          if ( v14 < 0 )
          {
            v23 = 655LL;
            goto LABEL_43;
          }
          v14 = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**(_QWORD **)(*((_QWORD *)this + 161) + 72LL)
                                                                         + 48LL))(
                  *(_QWORD *)(*((_QWORD *)this + 161) + 72LL),
                  &PKEY_Endpoint_AllNonCriticalAPOsDisabled,
                  &pvar);
          v12 = v14;
          if ( v14 < 0 )
          {
            v23 = 659LL;
            goto LABEL_43;
          }
          if ( !*(_QWORD *)(*((_QWORD *)this + 161) + 80LL) )
          {
            v15 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v27 + 40))(v27, 0LL);
            v12 = v15;
            if ( v15 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                664LL,
                (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                (const char *)(unsigned int)v15);
              wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v25);
              wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v27);
              v21 = pv;
LABEL_35:
              if ( v21 )
              {
                CoTaskMemFree(v21);
              }
              goto LABEL_37;
            }
          }
          PropVariantClear(&pvar);
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v25);
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v27);
          if ( pv )
          {
            CoTaskMemFree(pv);
          }
        }
      }
    }
    ++v2;
    ++v3;
  }
  while ( v2 < 4 );
  if ( CEndpointCharacteristics::AreEnhancementsEnabled(*((CEndpointCharacteristics **)this + 161))
    && (unsigned int)CEndpointCharacteristics::AreAllNonCriticalAPOsDisabled(*((CEndpointCharacteristics **)this + 161)) )
  {
    v26 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v26,
      0LL);
    mmdDevGetInstanceIdFromMMDeviceId(*(_QWORD *)(*((_QWORD *)this + 161) + 48LL), (__int64)&v26);
    v16 = (_DWORD *)*((_QWORD *)this + 219);
    if ( *v16 > 4u && tlgKeywordOn((__int64)v16, 0x400000000100LL) )
    {
      v33 = (__int64)v26;
      v36 = *(_OWORD *)*((_QWORD *)this + 159);
      v32 = (__int64)&v36;
      v31 = *(_QWORD *)(*((_QWORD *)this + 161) + 48LL);
      v30 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
        v17,
        (unsigned __int8 *)dword_1801966E2,
        v18,
        v19,
        (__int64)&v30,
        (const WCHAR **)&v31,
        &v32,
        (const WCHAR **)&v33);
    }
    pvar.vt = 19;
    pvar.lVal = 0;
    v20 = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**(_QWORD **)(*((_QWORD *)this + 161) + 72LL) + 48LL))(
            *(_QWORD *)(*((_QWORD *)this + 161) + 72LL),
            &PKEY_Endpoint_AllNonCriticalAPOsDisabled,
            &pvar);
    v12 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        690LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v20);
      v21 = v26;
      goto LABEL_35;
    }
    PropVariantClear(&pvar);
    if ( v26 )
    {
      CoTaskMemFree(v26);
    }
  }
  PropVariantClear(&pvar);
  return 0LL;
}
