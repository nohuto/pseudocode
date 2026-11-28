/*
 * XREFs of wil::details::lambda_call__lambda_be6dcc07e790c09bb2510f9ad7561120___::_lambda_call__lambda_be6dcc07e790c09bb2510f9ad7561120___ @ 0x180120B1C
 * Callers:
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180120778 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ZipOutputDirectory_::_1_::dtor$1 @ 0x180316C2D (_Microsoft--Diagnostics--EscalationWorkItem--ZipOutputDirectory_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_be6dcc07e790c09bb2510f9ad7561120_::operator() @ 0x18023517C (_lambda_be6dcc07e790c09bb2510f9ad7561120_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_be6dcc07e790c09bb2510f9ad7561120___::_lambda_call__lambda_be6dcc07e790c09bb2510f9ad7561120___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_be6dcc07e790c09bb2510f9ad7561120_::operator()();
  }
  return result;
}
