/*
 * XREFs of ?SetAudioEffect@CVADServer@@QEAAJU_GUID@@H@Z
 * Callers:
 *     AudioServerSetAudioEffect
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAudioEffect@CAudioStream@@QEAAJU_GUID@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVADServer::SetAudioEffect(CVADServer *this, struct _GUID *a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 *v11; // rax
  _DWORD *v12; // rsi
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  __int64 v17; // [rsp+40h] [rbp-29h] BYREF
  __int64 v18; // [rsp+48h] [rbp-21h] BYREF
  __int64 v19; // [rsp+50h] [rbp-19h] BYREF
  struct _GUID v20; // [rsp+60h] [rbp-9h] BYREF
  char *v21; // [rsp+70h] [rbp+7h]
  GUID v22; // [rsp+78h] [rbp+Fh] BYREF
  GUID ActivityId; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v22 = *(GUID *)((char *)this + 248);
  ActivityId = v22;
  EtwEventActivityIdControl(4u, &ActivityId);
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
  v21 = (char *)this + 192;
  if ( !*((_QWORD *)this + 21) )
  {
    v8 = -2004287487;
    v9 = 2290679809LL;
    v10 = 2335LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)v9);
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
    TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter(&v22);
    return v8;
  }
  if ( !*((_DWORD *)this + 40) )
  {
    v8 = -2004287487;
    v9 = 2290679809LL;
    v10 = 2336LL;
    goto LABEL_10;
  }
  v11 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
          v7,
          _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
  v12 = (_DWORD *)v11[1];
  if ( *v12 > 4u && tlgKeywordOn(v11[1], 512LL) )
  {
    LODWORD(v17) = a3;
    v18 = (__int64)a2;
    v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 18) + 8LL) + 64LL))(*((_QWORD *)this + 18) + 8LL);
    *(_QWORD *)&v20.Data1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 21) + 8LL) + 80LL))(*((_QWORD *)this + 21) + 8LL);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      (__int64)v12,
      (unsigned __int8 *)dword_18019415C,
      v13,
      v14,
      (__int64)&v20,
      (const WCHAR **)&v19,
      &v18,
      (__int64)&v17);
  }
  v20 = *a2;
  v15 = CAudioStream::SetAudioEffect(*((CAudioStream **)this + 21), &v20, a3);
  v8 = v15;
  if ( v15 < 0 )
  {
    v9 = (unsigned int)v15;
    v10 = 2347LL;
    goto LABEL_10;
  }
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return 0LL;
}
