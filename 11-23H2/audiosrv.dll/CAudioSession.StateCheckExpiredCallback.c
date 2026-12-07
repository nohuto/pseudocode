/*
 * XREFs of ?StateCheckExpiredCallback@CAudioSession@@AEAAXXZ
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_c25bfbbe3eff8159fd381be65f1c93f0__void_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?PruneTerminatedOwningProcesses@CAudioSession@@QEAAXXZ
 *     ?StateCheckExpired@CAudioSession@@AEAA?AW4StateCheckExpirationResult@1@XZ
 */

void __fastcall CAudioSession::StateCheckExpiredCallback(CAudioSession *this)
{
  int v2; // esi
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  CAudioSession::PruneTerminatedOwningProcesses(this);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 544));
  v2 = CAudioSession::StateCheckExpired((__int64)this);
  v4 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
         v3,
         _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v4 > 4u
    && (*(_DWORD *)(v4 + 16) & 0x200LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x200LL) == *(_QWORD *)(v4 + 24) )
  {
    v7 = *((_QWORD *)this + 82);
    LODWORD(v6) = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v4,
      (unsigned __int8 *)dword_18019157E,
      v4,
      v5,
      (const WCHAR **)&v7,
      (__int64)&v6);
  }
  if ( this != (CAudioSession *)-544LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 544));
  }
}
