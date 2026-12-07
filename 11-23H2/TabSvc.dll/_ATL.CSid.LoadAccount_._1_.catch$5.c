/*
 * XREFs of _ATL::CSid::LoadAccount_::_1_::catch$5
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@CSid@ATL@@AEAAXXZ
 *     _CxxThrowException_0
 */

void __fastcall __noreturn ATL::CSid::LoadAccount_::_1_::catch_5(__int64 a1, __int64 a2)
{
  ATL::CSid::Clear(*(ATL::CSid **)(a2 + 48));
  throw;
}
