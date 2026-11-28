/*
 * XREFs of ??1?$lambda_call@V_lambda_030426f05ef75fc5fe6114a95552b03d_@@@details@wil@@QEAA@XZ @ 0x1802E2708
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetValueRaw_::_1_::dtor$1 @ 0x18032E380 (_Microsoft--Diagnostics--Utils--Registry--SetValueRaw_--_1_--dtor$1.c)
 * Callees:
 *     ??R_lambda_030426f05ef75fc5fe6114a95552b03d_@@QEBA@XZ @ 0x1802E2794 (--R_lambda_030426f05ef75fc5fe6114a95552b03d_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_030426f05ef75fc5fe6114a95552b03d_>::~lambda_call<_lambda_030426f05ef75fc5fe6114a95552b03d_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    return _lambda_030426f05ef75fc5fe6114a95552b03d_::operator()();
  }
  return result;
}
