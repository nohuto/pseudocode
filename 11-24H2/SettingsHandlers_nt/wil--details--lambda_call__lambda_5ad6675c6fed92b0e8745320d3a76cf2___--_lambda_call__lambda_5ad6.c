/*
 * XREFs of wil::details::lambda_call__lambda_5ad6675c6fed92b0e8745320d3a76cf2___::_lambda_call__lambda_5ad6675c6fed92b0e8745320d3a76cf2___ @ 0x18016E514
 * Callers:
 *     _SystemSettings::Personalization::SharedScopeExit__lambda_5ad6675c6fed92b0e8745320d3a76cf2____::_1_::dtor$0 @ 0x1802BF5AF (_SystemSettings--Personalization--SharedScopeExit__lambda_5ad6675c6fed92b0e8745320d3a76cf2____--.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__lambda_5ad6675c6fed92b0e8745320d3a76cf2___::_lambda_call__lambda_5ad6675c6fed92b0e8745320d3a76cf2___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_BYTE *)(result + 248) = 0;
  }
  return result;
}
