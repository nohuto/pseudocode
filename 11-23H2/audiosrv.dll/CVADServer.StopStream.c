/*
 * XREFs of ?StopStream@CVADServer@@UEAAJ_KW4__MIDL___MIDL_itf_virtualaudiorpc_0000_0000_0002@@@Z
 * Callers:
 *     AudioServerStopStream
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0?$com_ptr_t@UIAudioClient@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIAudioClientInternal@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??B?$com_ptr_t@UIBridgeStreamInstanceProxy@@Uerr_returncode_policy@wil@@@wil@@QEBA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Provider@AudioSrvTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ
 *     ?reset@?$com_ptr_t@UIVolumeStrip@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateStreamHandle@CVADServer@@IEAAJ_K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     wil::details::lambda_call__lambda_4cf3c136a642c8dee72a13c9ea3c1a02___::_lambda_call__lambda_4cf3c136a642c8dee72a13c9ea3c1a02___
 */

__int64 __fastcall CVADServer::StopStream(__int64 a1, __int64 a2, int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  bool v7; // zf
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // r8
  unsigned int v13; // edi
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdi
  int (__fastcall *v18)(__int64, __int64 *); // rbx
  __int64 v19; // rcx
  const struct _tlgProvider_t *v20; // rax
  __int64 v21; // rbx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  _QWORD *v29; // rdi
  int v30; // eax
  __int64 v31; // rcx
  const struct _tlgProvider_t *v32; // rax
  __int64 v33; // rbx
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 *v40; // rdi
  __int64 *i; // rbx
  int v42; // eax
  __int64 v44; // [rsp+40h] [rbp-30h] BYREF
  _RTL_CRITICAL_SECTION *v45; // [rsp+48h] [rbp-28h] BYREF
  __int64 v46; // [rsp+50h] [rbp-20h] BYREF
  __int64 v47; // [rsp+58h] [rbp-18h] BYREF
  __int64 v48; // [rsp+60h] [rbp-10h] BYREF
  char v49; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v51; // [rsp+90h] [rbp+20h] BYREF
  __int64 v52; // [rsp+A8h] [rbp+38h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  v7 = *(_DWORD *)(a1 + 160) == 0;
  v45 = v3;
  v48 = a1;
  v49 = 1;
  if ( v7 )
  {
    v8 = -2004287487;
    v9 = 1788LL;
    v10 = 2290679809LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)v10);
    goto LABEL_35;
  }
  if ( !*(_QWORD *)(a1 + 144) )
  {
    v8 = -2004287487;
    v9 = 1789LL;
    v10 = 2290679809LL;
    goto LABEL_15;
  }
  v11 = CVADServer::ValidateStreamHandle((CVADServer *)a1, a2);
  v13 = v11;
  if ( v11 >= 0 )
  {
    LOBYTE(v12) = a3 == 1;
    v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 144) + 264LL))(
            *(_QWORD *)(a1 + 144),
            *(_QWORD *)(a1 + 168),
            v12);
    v13 = v15;
    if ( v15 >= 0 )
    {
      if ( *(_BYTE *)(a1 + 164) )
      {
        v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 232LL))(
                *(_QWORD *)(a1 + 144),
                *(_QWORD *)(a1 + 168));
        v8 = v16;
        if ( v16 < 0 )
        {
          v10 = (unsigned int)v16;
          v9 = 1798LL;
          goto LABEL_15;
        }
        v44 = 0LL;
        v17 = *(_QWORD *)(a1 + 168);
        *(_BYTE *)(a1 + 164) = 0;
        if ( v17 )
        {
          if ( *(_QWORD *)(a1 + 144) )
          {
            v18 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(v17 + 8) + 24LL);
            wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset(&v44);
            if ( v18(v17 + 8, &v44) >= 0 )
            {
              v20 = AudioSrvTelemetryProvider::Provider(v19);
              v21 = (__int64)v20;
              if ( *(_DWORD *)v20 > 4u )
              {
                if ( tlgKeywordOn((__int64)v20, 512LL) )
                {
                  v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v44 + 40LL))(v44);
                  v23 = *(_QWORD *)(a1 + 144) + 8LL;
                  LODWORD(v51) = v22;
                  v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 64LL))(v23);
                  v25 = *(_QWORD *)(a1 + 168) + 8LL;
                  v46 = v24;
                  v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 80LL))(v25);
                  LODWORD(v52) = a3;
                  v47 = v26;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                    v21,
                    (unsigned __int8 *)dword_18019432C,
                    v27,
                    v28,
                    (__int64)&v52,
                    (__int64)&v47,
                    (const WCHAR **)&v46,
                    (__int64)&v51);
                }
              }
            }
          }
        }
        v29 = (_QWORD *)(a1 + 568);
        if ( wil::com_ptr_t<IBridgeStreamInstanceProxy,wil::err_returncode_policy>::operator bool((_QWORD *)(a1 + 568)) )
        {
          v30 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v29 + 48LL))(*v29);
          if ( v30 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1818LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
              (const char *)(unsigned int)v30);
          }
          v32 = AudioSrvTelemetryProvider::Provider(v31);
          v33 = (__int64)v32;
          if ( *(_DWORD *)v32 > 4u && tlgKeywordOn((__int64)v32, 512LL) )
          {
            v34 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v44 + 40LL))(v44);
            v35 = *(_QWORD *)(a1 + 144) + 8LL;
            LODWORD(v51) = v34;
            v36 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v35 + 64LL))(v35);
            v37 = *v29;
            v52 = v36;
            v47 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v37 + 96LL))(v37);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
              v33,
              (unsigned __int8 *)dword_180194278,
              v38,
              v39,
              (__int64)&v47,
              (const WCHAR **)&v52,
              (__int64)&v51);
          }
          v40 = *(__int64 **)(a1 + 584);
          for ( i = *(__int64 **)(a1 + 576); i != v40; ++i )
          {
            wil::com_ptr_t<IAudioClient,wil::err_returncode_policy>::com_ptr_t<IAudioClient,wil::err_returncode_policy>(
              &v51,
              i);
            v42 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v51 + 88LL))(v51);
            if ( v42 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1832LL,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
                (const char *)(unsigned int)v42);
            }
            wil::com_ptr_t<IAudioClientInternal,wil::err_returncode_policy>::~com_ptr_t<IAudioClientInternal,wil::err_returncode_policy>(&v51);
          }
        }
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v44);
      }
      v8 = 0;
      goto LABEL_35;
    }
    v8 = -2004287484;
    if ( v15 != -2004287484 )
    {
      v14 = 1793LL;
      goto LABEL_8;
    }
  }
  else
  {
    v8 = -2005139336;
    if ( v11 != -2005139336 )
    {
      v14 = 1790LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)v13);
      v8 = v13;
    }
  }
LABEL_35:
  wil::details::lambda_call__lambda_4cf3c136a642c8dee72a13c9ea3c1a02___::_lambda_call__lambda_4cf3c136a642c8dee72a13c9ea3c1a02___((__int64)&v48);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v45);
  return v8;
}
