/*
 * XREFs of ?OnFormatCapsChange@CKsSoftwareNotificationsMonitor@@AEAAJXZ
 * Callers:
 *     ?OnNotify@CKsSoftwareNotificationsMonitor@@UEAAJKPEBU_GUID@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@V?$function@$$A6AXXZ@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_61b46c1a1c9f0e1730f6e53f8c139b82__0_
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CKsSoftwareNotificationsMonitor::OnFormatCapsChange(CKsSoftwareNotificationsMonitor *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, LPVOID *); // rdi
  int v6; // eax
  __int64 v7; // rdx
  _BOOL8 v8; // rdx
  struct IMMDeviceEnumeratorVtbl *lpVtbl; // rax
  int v10; // eax
  __int64 v11; // rdx
  unsigned int i; // esi
  __int64 v13; // rax
  __int64 v14; // rax
  BYTE *pData; // rax
  int v16; // r8d
  int v17; // ecx
  __int64 v18; // rbx
  int (__fastcall *v19)(__int64, __int64 *); // r14
  __int64 *v20; // rdi
  std::_Ref_count_base *v21; // rax
  std::_Ref_count_base *v22; // rcx
  __int64 v23; // rcx
  ULONG v24; // ebx
  _DWORD *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 v30; // r14
  std::_Ref_count_base *v31; // rbx
  __int64 v32; // rax
  int v33; // eax
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 *v36; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B8h] BYREF
  __int64 *v39; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v40; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+70h] [rbp-98h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp-90h] BYREF
  __int64 v43; // [rsp+90h] [rbp-78h]
  __int64 v44; // [rsp+98h] [rbp-70h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-60h] BYREF
  std::_Ref_count_base *v46; // [rsp+B0h] [rbp-58h]
  ULONG v47; // [rsp+B8h] [rbp-50h] BYREF
  __int64 *v48; // [rsp+C0h] [rbp-48h]
  std::_Ref_count_base *v49; // [rsp+C8h] [rbp-40h]
  std::_Ref_count_base *v50[2]; // [rsp+D0h] [rbp-38h] BYREF
  LARGE_INTEGER *p_hVal; // [rsp+E0h] [rbp-28h]
  char v52; // [rsp+E8h] [rbp-20h]
  _BYTE v53[64]; // [rsp+F0h] [rbp-18h] BYREF
  _DWORD v54[6]; // [rsp+130h] [rbp+28h] BYREF
  _DWORD v55[6]; // [rsp+148h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v41 = 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 4) + 96LL))(*((_QWORD *)this + 4), &v41);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      122LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\softwarecaps.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_55;
  }
  pv = 0LL;
  v4 = v41;
  v5 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v41 + 64LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v6 = v5(v4, &pv);
  v3 = v6;
  if ( v6 < 0 )
  {
    v7 = 125LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\softwarecaps.cpp",
      (const char *)(unsigned int)v6);
LABEL_6:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    goto LABEL_55;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, PROPVARIANT *))(**((_QWORD **)this + 4) + 32LL))(*((_QWORD *)this + 4), &pvar);
  v3 = v6;
  if ( v6 < 0 )
  {
    v7 = 128LL;
    goto LABEL_5;
  }
  v36 = 0LL;
  v8 = *((_DWORD *)this + 2) != 0;
  lpVtbl = g_DeviceEnumerator->lpVtbl;
  v36 = 0LL;
  v10 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, _BOOL8, __int64, __int64 **))lpVtbl->EnumAudioEndpoints)(
          g_DeviceEnumerator,
          v8,
          4026531855LL,
          &v36);
  v3 = v10;
  if ( v10 < 0 )
  {
    v11 = 135LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\softwarecaps.cpp",
      (const char *)(unsigned int)v10);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v36);
    goto LABEL_6;
  }
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*v36 + 24))(v36, &v37);
  v3 = v10;
  if ( v10 < 0 )
  {
    v11 = 138LL;
    goto LABEL_11;
  }
  for ( i = 0; i < (unsigned int)v37; ++i )
  {
    v39 = 0LL;
    v13 = *v36;
    v39 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 **))(v13 + 32))(v36, i, &v39) >= 0 )
    {
      v38 = 0LL;
      v14 = *v39;
      v38 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(v14 + 32))(v39, 0LL, &v38) >= 0 )
      {
        v54[0] = 590439624;
        v54[1] = 1283267372;
        v54[2] = 1907779772;
        v54[3] = 1730509416;
        v54[4] = 1;
        *(_OWORD *)&pvar.decVal.Lo32 = 0LL;
        v43 = 0LL;
        p_hVal = &pvar.hVal;
        v52 = 1;
        if ( (*(int (__fastcall **)(__int64, _DWORD *, ULONG *))(*(_QWORD *)v38 + 40LL))(v38, v54, &pvar.ulVal) >= 0
          && pvar.iVal == 31 )
        {
          pData = pvar.bstrblobVal.pData;
          do
          {
            v16 = *(unsigned __int16 *)&pData[(_QWORD)pv - (unsigned __int64)pvar.bstrblobVal.pData];
            v17 = *(unsigned __int16 *)pData - v16;
            if ( v17 )
            {
              break;
            }
            pData += 2;
          }
          while ( v16 );
          if ( !v17 )
          {
            v55[0] = -1702713381;
            v55[1] = 1102331579;
            v55[2] = -1223116157;
            v55[3] = -65530063;
            v55[4] = 1;
            PropVariantClear((PROPVARIANT *)&pvar.decVal.8);
            if ( (*(int (__fastcall **)(__int64, _DWORD *, ULONG *))(*(_QWORD *)v38 + 40LL))(v38, v55, &pvar.ulVal) >= 0
              && pvar.iVal == 19
              && *((_DWORD *)&pvar.decVal + 4) == *(_DWORD *)&pvar.vt )
            {
              v40 = 0LL;
              v18 = (__int64)v39;
              v19 = *(int (__fastcall **)(__int64, __int64 *))(*v39 + 40);
              *(_OWORD *)v50 = 0LL;
              std::shared_ptr<std::function<void (void)>>::operator=(&v40, (__int64 *)v50);
              if ( v50[1] )
              {
                std::_Ref_count_base::_Decref(v50[1]);
              }
              v20 = (__int64 *)v40;
              if ( !(_QWORD)v40 )
              {
                v21 = (std::_Ref_count_base *)operator new(0x18uLL);
                v22 = v21;
                if ( v21 )
                {
                  *((_DWORD *)v21 + 2) = 1;
                  *((_DWORD *)v21 + 3) = 1;
                  *(_QWORD *)v21 = &std::_Ref_count_obj2<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::`vftable';
                  *((_QWORD *)v21 + 2) = 0LL;
                }
                else
                {
                  v22 = 0LL;
                }
                v45 = (__int64)v22 + 16;
                v46 = v22;
                std::shared_ptr<std::function<void (void)>>::operator=(&v40, &v45);
                if ( v46 )
                {
                  std::_Ref_count_base::_Decref(v46);
                }
                v20 = (__int64 *)v40;
              }
              if ( v19(v18, v20) < 0 )
              {
                v31 = (std::_Ref_count_base *)*((_QWORD *)&v40 + 1);
              }
              else
              {
                v24 = dword_1801D0428++;
                v25 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                                  v23,
                                  _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
                if ( *v25 > 4u && tlgKeywordOn((__int64)v25, 32LL) )
                {
                  if ( v20 )
                  {
                    v29 = *v20;
                  }
                  else
                  {
                    v29 = 0LL;
                  }
                  v44 = v29;
                  pvar.decVal.Hi32 = v24;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
                    v26,
                    (unsigned __int8 *)dword_180193D4B,
                    v27,
                    v28,
                    (__int64)&pvar.decVal.Hi32,
                    (const WCHAR **)&v44);
                }
                v30 = (*(__int64 (__fastcall **)(struct IAudioService *))(*(_QWORD *)g_AudioService + 128LL))(g_AudioService);
                v47 = v24;
                v31 = (std::_Ref_count_base *)*((_QWORD *)&v40 + 1);
                if ( *((_QWORD *)&v40 + 1) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v40 + 1) + 8LL));
                  v31 = (std::_Ref_count_base *)*((_QWORD *)&v40 + 1);
                  v20 = (__int64 *)v40;
                }
                v48 = v20;
                v49 = v31;
                v32 = std::function_void___cdecl_void__::function_void___cdecl_void____lambda_61b46c1a1c9f0e1730f6e53f8c139b82__0_(
                        (__int64)v53,
                        (__int64)&v47);
                v33 = CSerialWorkQueue::QueueWorkItem(v30, v32);
                if ( v33 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    194LL,
                    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\softwarecaps.cpp",
                    (const char *)(unsigned int)v33);
                }
              }
              if ( v31 )
              {
                std::_Ref_count_base::_Decref(v31);
              }
            }
          }
        }
        v52 = 0;
        PropVariantClear((PROPVARIANT *)&pvar.decVal.8);
      }
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v38);
    }
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v39);
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v36);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  v3 = 0;
LABEL_55:
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v41);
  return v3;
}
