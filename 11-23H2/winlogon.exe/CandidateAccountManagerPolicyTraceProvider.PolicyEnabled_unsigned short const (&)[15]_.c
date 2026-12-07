/*
 * XREFs of ??$PolicyEnabled@AEAY0P@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0P@$$CBG@Z
 * Callers:
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?get@?$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAAPEAVCandidateAccountManagerPolicyTraceProvider@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

char __fastcall CandidateAccountManagerPolicyTraceProvider::PolicyEnabled<unsigned short const (&)[15]>(__int64 a1)
{
  __int64 *v1; // rax
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  v1 = wil::details::static_lazy<CandidateAccountManagerPolicyTraceProvider>::get(
         a1,
         (void (__cdecl *)())_lambda_6d06f265fa78a56f9dca2a1b8c432f39_::_lambda_invoker_cdecl_);
  v2 = (_DWORD *)v1[1];
  if ( *v2 > 5u )
  {
    LOBYTE(v1) = tlgKeywordOn((__int64)v2, 0x800000000000LL);
    if ( (_BYTE)v1 )
    {
      v7 = (__int64)L"AutoAadConnect";
      LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                     v3,
                     (unsigned __int8 *)dword_1400C77B1,
                     v4,
                     v5,
                     (const BYTE **)&v7);
    }
  }
  return (char)v1;
}
