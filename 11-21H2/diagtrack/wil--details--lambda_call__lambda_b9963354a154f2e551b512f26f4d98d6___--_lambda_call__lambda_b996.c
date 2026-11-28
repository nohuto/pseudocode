/*
 * XREFs of wil::details::lambda_call__lambda_b9963354a154f2e551b512f26f4d98d6___::_lambda_call__lambda_b9963354a154f2e551b512f26f4d98d6___ @ 0x18016A42C
 * Callers:
 *     _UtcJsonEtwReader::OnVisitAggregationParametersStruct_::_1_::dtor$0 @ 0x180315BCB (_UtcJsonEtwReader--OnVisitAggregationParametersStruct_--_1_--dtor$0.c)
 *     _UtcJsonEtwReader::OnVisitDifferentialPrivacyValueStruct_::_1_::dtor$0 @ 0x180315BDD (_UtcJsonEtwReader--OnVisitDifferentialPrivacyValueStruct_--_1_--dtor$0.c)
 *     _UtcJsonEtwReader::OnVisitAggregateValueStruct_::_1_::dtor$0 @ 0x180315C53 (_UtcJsonEtwReader--OnVisitAggregateValueStruct_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__lambda_b9963354a154f2e551b512f26f4d98d6___::_lambda_call__lambda_b9963354a154f2e551b512f26f4d98d6___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    result = *(_QWORD *)a1;
    --*(_DWORD *)(*(_QWORD *)a1 + 304LL);
  }
  return result;
}
