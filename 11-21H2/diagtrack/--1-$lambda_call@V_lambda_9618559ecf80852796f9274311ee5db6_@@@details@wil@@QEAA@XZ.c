/*
 * XREFs of ??1?$lambda_call@V_lambda_9618559ecf80852796f9274311ee5db6_@@@details@wil@@QEAA@XZ @ 0x18022E618
 * Callers:
 *     _Microsoft::Diagnostics::SqlConnection::Vacuum_::_1_::dtor$3 @ 0x180324040 (_Microsoft--Diagnostics--SqlConnection--Vacuum_--_1_--dtor$3.c)
 * Callees:
 *     ??R_lambda_9618559ecf80852796f9274311ee5db6_@@QEBAXXZ @ 0x18022E920 (--R_lambda_9618559ecf80852796f9274311ee5db6_@@QEBAXXZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_9618559ecf80852796f9274311ee5db6_>::~lambda_call<_lambda_9618559ecf80852796f9274311ee5db6_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return _lambda_9618559ecf80852796f9274311ee5db6_::operator()();
  }
  return result;
}
