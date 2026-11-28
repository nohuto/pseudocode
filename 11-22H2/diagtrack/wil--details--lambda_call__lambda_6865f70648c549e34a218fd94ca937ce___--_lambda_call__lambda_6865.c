/*
 * XREFs of wil::details::lambda_call__lambda_6865f70648c549e34a218fd94ca937ce___::_lambda_call__lambda_6865f70648c549e34a218fd94ca937ce___ @ 0x18027F904
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields_::_1_::dtor$2 @ 0x180364DDB (_Microsoft--Diagnostics--ITriggerInst--PopulateAggregationKeyFields_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_6865f70648c549e34a218fd94ca937ce_::operator() @ 0x18027FAA4 (_lambda_6865f70648c549e34a218fd94ca937ce_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_6865f70648c549e34a218fd94ca937ce___::_lambda_call__lambda_6865f70648c549e34a218fd94ca937ce___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_6865f70648c549e34a218fd94ca937ce_::operator()();
  }
  return result;
}
