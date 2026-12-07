/*
 * XREFs of ?GetAudioEffectsChangedWnfStateName@CVADServer@@QEAAJPEA_K@Z
 * Callers:
 *     AudioServerGetAudioEffectsChangedWnfStateName
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetUpAudioEffectsChangedWnfState@CAudioStream@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVADServer::GetAudioEffectsChangedWnfStateName(CVADServer *this, unsigned __int64 *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 *v8; // rax
  _DWORD *v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rsi
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-58h] BYREF
  __int64 v16[2]; // [rsp+38h] [rbp-50h] BYREF
  GUID v17; // [rsp+48h] [rbp-40h] BYREF
  GUID ActivityId; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v17 = *(GUID *)((char *)this + 248);
  ActivityId = v17;
  EtwEventActivityIdControl(4u, &ActivityId);
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
  v16[1] = (__int64)this + 192;
  if ( !*((_QWORD *)this + 21) )
  {
    v6 = -2004287487;
    v7 = 2357LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)v6);
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter(&v17);
    return v6;
  }
  if ( !*((_DWORD *)this + 40) )
  {
    v6 = -2004287487;
    v7 = 2358LL;
    goto LABEL_11;
  }
  v8 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
         v5,
         _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
  v9 = (_DWORD *)v8[1];
  if ( *v9 > 4u && tlgKeywordOn(v8[1], 512LL) )
  {
    v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 18) + 8LL) + 64LL))(*((_QWORD *)this + 18) + 8LL);
    v16[0] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 21) + 8LL) + 80LL))(*((_QWORD *)this + 21) + 8LL);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>>(
      (__int64)v9,
      (unsigned __int8 *)dword_1801941AE,
      v10,
      v11,
      (__int64)v16,
      (const WCHAR **)&v15);
  }
  v12 = *((_QWORD *)this + 21);
  if ( !*(_BYTE *)(v12 + 356) )
  {
    v13 = CAudioStream::SetUpAudioEffectsChangedWnfState(*((CAudioStream **)this + 21));
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1739LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
        (const char *)(unsigned int)v13);
      v7 = 2367LL;
      goto LABEL_11;
    }
  }
  *a2 = *(_QWORD *)(v12 + 348);
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return 0LL;
}
