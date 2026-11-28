/*
 * XREFs of _lambda_202591349fdb6043d9f608690a040f9e_::operator() @ 0x180110410
 * Callers:
 *     ?GetTimeToExpirationFiletime@AlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180110350 (-GetTimeToExpirationFiletime@AlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     wil::details::lambda_call__lambda_202591349fdb6043d9f608690a040f9e___::_lambda_call__lambda_202591349fdb6043d9f608690a040f9e___ @ 0x1801103F0 (wil--details--lambda_call__lambda_202591349fdb6043d9f608690a040f9e___--_lambda_call__lambda_2025.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DBBF4 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

int __fastcall lambda_202591349fdb6043d9f608690a040f9e_::operator()(__int64 **a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_18044C298 > 4 && (qword_18044C2A8 & 0x40) != 0 )
  {
    v4 = qword_18044C2B0 & 0x40;
    if ( v4 == qword_18044C2B0 )
    {
      v6 = **a1;
      LODWORD(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                      (__int64)&dword_18044C298,
                      byte_1803F1D67,
                      a3,
                      a4,
                      (__int64)&v6);
    }
  }
  return v4;
}
