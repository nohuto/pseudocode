/*
 * XREFs of wil::details::lambda_call__lambda_d3f78b700b0053e7e353af993f7ee8da___::_lambda_call__lambda_d3f78b700b0053e7e353af993f7ee8da___ @ 0x1802E51D0
 * Callers:
 *     _Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_1_::dtor$1 @ 0x18032E44F (_Microsoft--Diagnostics--SnapFileBackedTraceActionDef--Execute_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_d3f78b700b0053e7e353af993f7ee8da_::operator() @ 0x1802E51F0 (_lambda_d3f78b700b0053e7e353af993f7ee8da_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_d3f78b700b0053e7e353af993f7ee8da___::_lambda_call__lambda_d3f78b700b0053e7e353af993f7ee8da___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_d3f78b700b0053e7e353af993f7ee8da_::operator()();
  }
  return result;
}
