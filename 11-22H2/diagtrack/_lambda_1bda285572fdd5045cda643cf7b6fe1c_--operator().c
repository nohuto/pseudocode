/*
 * XREFs of _lambda_1bda285572fdd5045cda643cf7b6fe1c_::operator() @ 0x18010C1E0
 * Callers:
 *     wil::details::lambda_call__lambda_1bda285572fdd5045cda643cf7b6fe1c___::_lambda_call__lambda_1bda285572fdd5045cda643cf7b6fe1c___ @ 0x18010C114 (wil--details--lambda_call__lambda_1bda285572fdd5045cda643cf7b6fe1c___--_lambda_call__lambda_1bda.c)
 *     ?GetTimeToExpirationFiletime@MiniSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18010C140 (-GetTimeToExpirationFiletime@MiniSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DB724 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

int __fastcall lambda_1bda285572fdd5045cda643cf7b6fe1c_::operator()(__int64 **a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_18044F228 > 4 && (qword_18044F238 & 0x40) != 0 )
  {
    v4 = qword_18044F240 & 0x40;
    if ( v4 == qword_18044F240 )
    {
      v6 = **a1;
      LODWORD(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                      (__int64)&dword_18044F228,
                      byte_1803F5895,
                      a3,
                      a4,
                      (__int64)&v6);
    }
  }
  return v4;
}
