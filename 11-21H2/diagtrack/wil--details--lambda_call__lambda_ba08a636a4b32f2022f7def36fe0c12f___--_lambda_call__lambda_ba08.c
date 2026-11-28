/*
 * XREFs of wil::details::lambda_call__lambda_ba08a636a4b32f2022f7def36fe0c12f___::_lambda_call__lambda_ba08a636a4b32f2022f7def36fe0c12f___ @ 0x18023498C
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_1_::dtor$3 @ 0x180319985 (_Microsoft--Diagnostics--EscalationWorkItem--CopyOutputDirectory_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_ba08a636a4b32f2022f7def36fe0c12f_::operator() @ 0x180234D80 (_lambda_ba08a636a4b32f2022f7def36fe0c12f_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_ba08a636a4b32f2022f7def36fe0c12f___::_lambda_call__lambda_ba08a636a4b32f2022f7def36fe0c12f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 80) )
  {
    *(_BYTE *)(a1 + 80) = 0;
    return lambda_ba08a636a4b32f2022f7def36fe0c12f_::operator()(a1);
  }
  return result;
}
