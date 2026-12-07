/*
 * XREFs of _lambda_ce6f006afd1f32db1df4a6a1f2dfd7b1_::operator()
 * Callers:
 *     wil::details::lambda_call__lambda_ce6f006afd1f32db1df4a6a1f2dfd7b1___::_lambda_call__lambda_ce6f006afd1f32db1df4a6a1f2dfd7b1___
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 */

int __fastcall lambda_ce6f006afd1f32db1df4a6a1f2dfd7b1_::operator()(__int64 a1)
{
  struct AudioSrvTelemetryProvider *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  _DWORD *v5; // rcx
  int v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = AudioSrvTelemetryProvider::Instance();
  v5 = (_DWORD *)*((_QWORD *)v2 + 1);
  if ( *v5 > 4u )
  {
    v7 = ***(_DWORD ***)(a1 + 8);
    v8 = (*(_QWORD *)a1 + 8LL) & -(__int64)(*(_QWORD *)a1 != 0LL);
    LODWORD(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
                    (__int64)v5,
                    byte_1801A5CEB,
                    v3,
                    v4,
                    (__int64)&v8,
                    (__int64)&v7);
  }
  return (int)v2;
}
