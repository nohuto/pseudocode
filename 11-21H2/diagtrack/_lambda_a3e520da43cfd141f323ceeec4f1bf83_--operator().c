/*
 * XREFs of _lambda_a3e520da43cfd141f323ceeec4f1bf83_::operator() @ 0x18014320C
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A96CC (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     wil::details::lambda_call__lambda_a3e520da43cfd141f323ceeec4f1bf83___::_lambda_call__lambda_a3e520da43cfd141f323ceeec4f1bf83___ @ 0x180176DB8 (wil--details--lambda_call__lambda_a3e520da43cfd141f323ceeec4f1bf83___--_lambda_call__lambda_a3e5.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800016D0 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 */

__int64 __fastcall lambda_a3e520da43cfd141f323ceeec4f1bf83_::operator()(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF
  __int16 v7; // [rsp+38h] [rbp-10h]

  if ( (unsigned int)dword_1803FB270 > 5 && (qword_1803FB280 & 8) != 0 )
  {
    result = qword_1803FB288 & 8;
    if ( result == qword_1803FB288 )
    {
      v5 = *a1;
      v6 = *(_QWORD *)v5;
      v7 = 2 * *(_WORD *)(v5 + 8);
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
               v5,
               (int)&unk_1803A7C9F,
               a3,
               a4,
               &v6);
    }
  }
  return result;
}
