/*
 * XREFs of ?GetLatency@CPipeInstance@@QEBAJPEA_J@Z
 * Callers:
 *     ?AddPipe@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 *     ?GetLatency@CAudioDeviceGraph@@UEAAJ_KPEA_J@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??1Completer@?$static_lazy@VAudioDgTelemetryProvider@@@details@wil@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 *     atexit
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPipeInstance::GetLatency(CPipeInstance *this, __int64 *a2)
{
  __int64 *v2; // r14
  __int64 v3; // rdi
  _QWORD *v4; // rsi
  __int64 v5; // rbx
  int v6; // r15d
  __int64 v7; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  _DWORD *v11; // rcx
  __int64 v12; // rdx
  void (*v13)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  void (*v18)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *v19; // rcx
  LPVOID v20; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h] BYREF
  _RTL_RUN_ONCE *v23; // [rsp+48h] [rbp-28h] BYREF
  int v24; // [rsp+50h] [rbp-20h]
  _RTL_RUN_ONCE *v25; // [rsp+58h] [rbp-18h] BYREF
  int v26; // [rsp+60h] [rbp-10h]
  BOOL fPending; // [rsp+B0h] [rbp+40h] BYREF
  __int64 *v28; // [rsp+B8h] [rbp+48h]
  BOOL v29; // [rsp+C0h] [rbp+50h] BYREF
  LPVOID Context; // [rsp+C8h] [rbp+58h] BYREF

  v28 = a2;
  v2 = a2;
  v3 = 0LL;
  v4 = (_QWORD *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    do
    {
      v5 = v4[2];
      v4 = (_QWORD *)*v4;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 56LL))(v5, &v21);
      if ( v6 < 0 )
      {
        if ( *(_DWORD *)(v5 + 40) == 2 )
        {
          v14 = *(_QWORD *)(v5 + 32);
          if ( *(_DWORD *)(v14 + 4) )
          {
            *(double *)&v20 = 0.0;
            if ( __std_init_once_begin_initialize(&`AudioDgTelemetryProvider::Instance'::`2'::wrapper, 0, &v29, &v20)
              && v29 )
            {
              v25 = &`AudioDgTelemetryProvider::Instance'::`2'::wrapper;
              *(double *)&v20 = COERCE_DOUBLE(&qword_1400D06A0);
              qword_1400D06A0 = (__int64)&AudioDgTelemetryProvider::`vftable';
              qword_1400D06B8 = (__int64)&`AudioDgTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
              atexit(_lambda_5306e8013c9084f1ba6b78d0c08c093f_::_lambda_invoker_cdecl_);
              v26 = 0;
              wil::details::static_lazy<AudioDgTelemetryProvider>::Completer::~Completer(&v25, v17, v18);
            }
            v19 = (_DWORD *)*((_QWORD *)v20 + 1);
            if ( *v19 > 2u )
            {
              LODWORD(Context) = v6;
              v22 = v14 + 8;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
                (__int64)v19,
                byte_1400B4091,
                v15,
                v16,
                &v22,
                (__int64)&Context);
            }
          }
        }
      }
      else
      {
        v3 += v21;
        if ( *(_DWORD *)(v5 + 40) == 2 )
        {
          v7 = *(_QWORD *)(v5 + 32);
          if ( *(_DWORD *)(v7 + 4) )
          {
            Context = 0LL;
            if ( __std_init_once_begin_initialize(
                   &`AudioDgTelemetryProvider::Instance'::`2'::wrapper,
                   0,
                   &fPending,
                   &Context)
              && fPending )
            {
              v23 = &`AudioDgTelemetryProvider::Instance'::`2'::wrapper;
              Context = &qword_1400D06A0;
              qword_1400D06A0 = (__int64)&AudioDgTelemetryProvider::`vftable';
              qword_1400D06B8 = (__int64)&`AudioDgTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
              atexit(_lambda_5306e8013c9084f1ba6b78d0c08c093f_::_lambda_invoker_cdecl_);
              v24 = 0;
              wil::details::static_lazy<AudioDgTelemetryProvider>::Completer::~Completer(&v23, v12, v13);
            }
            v11 = (_DWORD *)*((_QWORD *)Context + 1);
            if ( *v11 > 4u )
            {
              *(double *)&v20 = (double)(int)v21 / 10000000.0;
              v22 = v7 + 8;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
                (__int64)v11,
                byte_1400B40C5,
                v9,
                v10,
                &v22,
                (__int64)&v20);
            }
          }
        }
      }
    }
    while ( v4 );
    v2 = v28;
  }
  *v2 = v3;
  return 0LL;
}
