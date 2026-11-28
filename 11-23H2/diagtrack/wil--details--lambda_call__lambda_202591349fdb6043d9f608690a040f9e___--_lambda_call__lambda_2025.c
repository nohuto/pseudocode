/*
 * XREFs of wil::details::lambda_call__lambda_202591349fdb6043d9f608690a040f9e___::_lambda_call__lambda_202591349fdb6043d9f608690a040f9e___ @ 0x1801103F0
 * Callers:
 *     _Microsoft::Diagnostics::AlternativeSlot::GetTimeToExpirationFiletime_::_1_::dtor$0 @ 0x1803504CA (_Microsoft--Diagnostics--AlternativeSlot--GetTimeToExpirationFiletime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_202591349fdb6043d9f608690a040f9e_::operator() @ 0x180110410 (_lambda_202591349fdb6043d9f608690a040f9e_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_202591349fdb6043d9f608690a040f9e___::_lambda_call__lambda_202591349fdb6043d9f608690a040f9e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_202591349fdb6043d9f608690a040f9e_::operator()(a1);
  }
  return result;
}
