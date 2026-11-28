/*
 * XREFs of ??1?$lambda_call@V_lambda_9618559ecf80852796f9274311ee5db6_@@@details@wil@@QEAA@XZ @ 0x180239474
 * Callers:
 *     _Microsoft::Diagnostics::SqlConnection::Vacuum_::_1_::dtor$3 @ 0x18035F63C (_Microsoft--Diagnostics--SqlConnection--Vacuum_--_1_--dtor$3.c)
 * Callees:
 *     ??R_lambda_9618559ecf80852796f9274311ee5db6_@@QEBA@XZ @ 0x180239848 (--R_lambda_9618559ecf80852796f9274311ee5db6_@@QEBA@XZ.c)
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
