/*
 * XREFs of wil::details::lambda_call__lambda_71be83a205906670599469f460912793___::_lambda_call__lambda_71be83a205906670599469f460912793___ @ 0x1801F4BC0
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace_::_1_::dtor$3 @ 0x18035C3BA (_Microsoft--Diagnostics--UtcApiManager--SnapMiniTrace_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_71be83a205906670599469f460912793_::operator() @ 0x1801F5C10 (_lambda_71be83a205906670599469f460912793_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_71be83a205906670599469f460912793___::_lambda_call__lambda_71be83a205906670599469f460912793___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_71be83a205906670599469f460912793_::operator()();
  }
  return result;
}
