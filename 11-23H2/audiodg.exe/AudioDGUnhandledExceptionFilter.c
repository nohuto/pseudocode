/*
 * XREFs of ?AudioDGUnhandledExceptionFilter@@YAJPEAU_EXCEPTION_POINTERS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1Completer@?$static_lazy@VAudioDgTelemetryProvider@@@details@wil@@QEAA@XZ
 *     ?GetValueAt@?$CSimpleMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@PEAVCSystemAudioDeviceBase@@V?$CSimpleMapEqualHelper@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@PEAVCSystemAudioDeviceBase@@@2@@ATL@@QEBAAEAPEAVCSystemAudioDeviceBase@@H@Z
 *     ?TrackAPOFailureUnhandled@CSystemAudioDeviceSharedBase@@QEAAXM@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     atexit
 */

__int64 __fastcall AudioDGUnhandledExceptionFilter(_EXCEPTION_POINTERS *ExceptionInfo)
{
  int v1; // edi
  unsigned int v2; // ebx
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *v5; // rcx
  CSystemAudioDeviceSharedBase **ValueAt; // rax
  BOOL fPending; // [rsp+38h] [rbp-19h] BYREF
  int v9; // [rsp+3Ch] [rbp-15h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-11h] BYREF
  _RTL_RUN_ONCE *v11; // [rsp+48h] [rbp-9h] BYREF
  int v12; // [rsp+50h] [rbp-1h]
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+58h] [rbp+7h] BYREF
  int *v14; // [rsp+78h] [rbp+27h]
  __int64 v15; // [rsp+80h] [rbp+2Fh]

  v1 = qword_1400D07D0;
  v2 = 0;
  if ( (_DWORD)qword_1400D07D0 )
  {
    Context = 0LL;
    if ( __std_init_once_begin_initialize(&`AudioDgTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
      && fPending )
    {
      v11 = &`AudioDgTelemetryProvider::Instance'::`2'::wrapper;
      Context = &qword_1400D06A0;
      qword_1400D06A0 = (__int64)&AudioDgTelemetryProvider::`vftable';
      qword_1400D06B8 = (__int64)&`AudioDgTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_5306e8013c9084f1ba6b78d0c08c093f_::_lambda_invoker_cdecl_);
      v12 = 0;
      wil::details::static_lazy<AudioDgTelemetryProvider>::Completer::~Completer(&v11, v3, v4);
    }
    v5 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v5 > 2u )
    {
      v9 = v1;
      v14 = &v9;
      v15 = 4LL;
      tlgWriteTransfer_EtwEventWriteTransfer((__int64)v5, (unsigned __int8 *)dword_1400B405A, 0LL, 0LL, 3u, &v13);
    }
    if ( v1 )
    {
      do
      {
        ValueAt = (CSystemAudioDeviceSharedBase **)ATL::CSimpleMap<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,CSystemAudioDeviceBase *,ATL::CSimpleMapEqualHelper<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,CSystemAudioDeviceBase *>>::GetValueAt(
                                                     (__int64)v5,
                                                     v2);
        CSystemAudioDeviceSharedBase::TrackAPOFailureUnhandled(*ValueAt, (float)v1);
        ++v2;
      }
      while ( v2 < v1 );
    }
  }
  return 0LL;
}
