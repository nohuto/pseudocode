/*
 * XREFs of ?TrackSystemEffectBehavior@@YAJPEAUIMMDevice@@W4APO_TYPE@@J_NAEBU_GUID@@M@Z
 * Callers:
 *     ?TrackSystemEffectBehavior@@YAJPEBGW4APO_TYPE@@J_NAEBU_GUID@@M@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VAudioDgTelemetryProvider@@@details@wil@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 *     IsSkipAPOFailureCheck
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TrackSystemEffectBehavior(__int64 a1, int a2, int a3, unsigned __int8 a4, __int64 a5, float a6)
{
  int v6; // esi
  __int64 v8; // r12
  __int64 v9; // r14
  __int64 *ThreadLocalStoragePointer; // rax
  __int64 v11; // rbx
  int v12; // edi
  __int64 v13; // rax
  int v14; // eax
  int v16; // eax
  LONG lVal; // ecx
  void (__fastcall *v18)(__int64, LPVOID *); // rbx
  BOOL inited; // eax
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  void (*v23)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v24; // rcx
  __int64 *v25; // [rsp+50h] [rbp-59h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-39h] BYREF
  int v28; // [rsp+78h] [rbp-31h] BYREF
  int v29; // [rsp+7Ch] [rbp-2Dh] BYREF
  __int64 v30; // [rsp+80h] [rbp-29h] BYREF
  LPVOID Context; // [rsp+88h] [rbp-21h] BYREF
  PROPVARIANT v32; // [rsp+90h] [rbp-19h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v34[8]; // [rsp+B0h] [rbp+7h] BYREF
  BOOL fPending; // [rsp+108h] [rbp+5Fh] BYREF

  v6 = a4;
  v8 = a2;
  v9 = a1;
  v25 = 0LL;
  ThreadLocalStoragePointer = (__int64 *)NtCurrentTeb()->ThreadLocalStoragePointer;
  v11 = *ThreadLocalStoragePointer;
  if ( dword_1400D09F8 > *(_DWORD *)(*ThreadLocalStoragePointer + 4) )
  {
    Init_thread_header(&dword_1400D09F8);
    if ( dword_1400D09F8 == -1 )
    {
      xmmword_1400D0774 = PKEY_Endpoint_LFX_FailCount;
      dword_1400D0784 = 9;
      xmmword_1400D0788 = PKEY_Endpoint_GFX_FailCount;
      dword_1400D0798 = 8;
      xmmword_1400D079C = PKEY_Endpoint_EFX_FailCount;
      dword_1400D07AC = 31;
      Init_thread_footer(&dword_1400D09F8);
    }
  }
  if ( dword_1400D09F4 > *(_DWORD *)(v11 + 4) )
  {
    Init_thread_header(&dword_1400D09F4);
    if ( dword_1400D09F4 == -1 )
    {
      xmmword_1400D0724 = PKEY_Endpoint_LFX_ExceptionCount;
      dword_1400D0734 = 33;
      xmmword_1400D0738 = PKEY_Endpoint_GFX_ExceptionCount;
      dword_1400D0748 = 34;
      xmmword_1400D074C = PKEY_Endpoint_EFX_ExceptionCount;
      dword_1400D075C = 35;
      Init_thread_footer(&dword_1400D09F4);
    }
  }
  if ( !(_DWORD)v8 || IsSkipAPOFailureCheck() )
  {
    v12 = 0;
    goto LABEL_12;
  }
  memset(&pvar, 0, sizeof(pvar));
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 **))(*(_QWORD *)v9 + 32LL))(v9, 2LL, &v25);
  if ( v12 < 0 )
  {
    goto LABEL_14;
  }
  v13 = *v25;
  if ( (_BYTE)v6 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64 *, char *, PROPVARIANT *))(v13 + 40))(v25, &byte_1400D0710[20 * v8], &pvar);
  }
  else
  {
    v14 = (*(__int64 (__fastcall **)(__int64 *, char *, PROPVARIANT *))(v13 + 40))(v25, &byte_1400D0760[20 * v8], &pvar);
  }
  v12 = v14;
  if ( a3 < 0 )
  {
    if ( pvar.vt == 19 )
    {
      lVal = pvar.lVal;
    }
    else
    {
      pvar.vt = 19;
      lVal = 0;
    }
    pvar.lVal = (int)(float)(10.0 / a6) + lVal;
    if ( (_BYTE)v6 )
    {
LABEL_36:
      v16 = (*(__int64 (__fastcall **)(__int64 *, char *, PROPVARIANT *))(*v25 + 48))(
              v25,
              (char *)&_ImageBase + 20 * v8 + 853776,
              &pvar);
      goto LABEL_31;
    }
LABEL_30:
    v16 = (*(__int64 (__fastcall **)(__int64 *, char *, PROPVARIANT *))(*v25 + 48))(
            v25,
            (char *)&_ImageBase + 20 * v8 + 853856,
            &pvar);
LABEL_31:
    v9 = a1;
    v12 = v16;
LABEL_14:
    if ( a3 < 0 )
    {
      pv = 0LL;
      v18 = *(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v9 + 40LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v18(v9, &pv);
      Context = 0LL;
      inited = __std_init_once_begin_initialize(
                 &`AudioDgTelemetryProvider::Instance'::`2'::wrapper,
                 0,
                 &fPending,
                 &Context);
      if ( inited && fPending )
      {
        *(_QWORD *)&v32.vt = &`AudioDgTelemetryProvider::Instance'::`2'::wrapper;
        Context = &qword_1400D06A0;
        qword_1400D06A0 = (__int64)&AudioDgTelemetryProvider::`vftable';
        qword_1400D06B8 = (__int64)&`AudioDgTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_5306e8013c9084f1ba6b78d0c08c093f_::_lambda_invoker_cdecl_);
        v32.lVal = 0;
        wil::details::static_lazy<AudioDgTelemetryProvider>::Completer::~Completer(&v32, v22, v23);
      }
      v24 = *((_QWORD *)Context + 1);
      if ( *(_DWORD *)v24 > 2u
        && (*(_QWORD *)(v24 + 16) & 0x400000000000LL) != 0
        && (*(_QWORD *)(v24 + 24) & 0x400000000000LL) == *(_QWORD *)(v24 + 24) )
      {
        v33 = (__int64)pv;
        v34[0] = a5;
        v28 = v8;
        v29 = a3;
        LODWORD(v30) = v6;
        *(_QWORD *)&v32.vt = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
          v24,
          (unsigned __int8 *)dword_1400B4D87,
          v20,
          v21,
          (__int64)&v32,
          (__int64)&v30,
          (__int64)&v29,
          (__int64)&v28,
          v34,
          (void **)&v33);
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
    }
    goto LABEL_11;
  }
  if ( (pvar.vt != 19 || pvar.lVal) && pvar.vt )
  {
    pvar.vt = 19;
    if ( (_BYTE)v6 )
    {
      memset(&v32, 0, sizeof(v32));
      (*(void (__fastcall **)(__int64 *, void *, PROPVARIANT *))(*v25 + 40))(
        v25,
        &PKEY_Endpoint_AllNonCriticalAPOsDisabled,
        &v32);
      if ( v32.vt != 19 || v32.lVal != 1 || pvar.lVal > 1u )
      {
        --pvar.lVal;
      }
      PropVariantClear(&v32);
      goto LABEL_36;
    }
    pvar.lVal = 0;
    goto LABEL_30;
  }
LABEL_11:
  PropVariantClear(&pvar);
LABEL_12:
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v25);
  return (unsigned int)v12;
}
