/*
 * XREFs of wil::details::lambda_call__lambda_e8a7adc2978f6dc6de17a2bcde03c136___::_lambda_call__lambda_e8a7adc2978f6dc6de17a2bcde03c136___ @ 0x1801F5EB0
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::LoadExporters_::_1_::dtor$0 @ 0x18035DE65 (_Microsoft--Diagnostics--UtcApiManager--LoadExporters_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_e8a7adc2978f6dc6de17a2bcde03c136_::operator() @ 0x1801F7B98 (_lambda_e8a7adc2978f6dc6de17a2bcde03c136_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_e8a7adc2978f6dc6de17a2bcde03c136___::_lambda_call__lambda_e8a7adc2978f6dc6de17a2bcde03c136___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_e8a7adc2978f6dc6de17a2bcde03c136_::operator()();
  }
  return result;
}
