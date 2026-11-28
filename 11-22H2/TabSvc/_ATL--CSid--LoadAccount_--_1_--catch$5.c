/*
 * XREFs of _ATL::CSid::LoadAccount_::_1_::catch$5 @ 0x180011960
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800113A2 (_CxxThrowException_0.c)
 *     ?Clear@CSid@ATL@@AEAAXXZ @ 0x18001FD00 (-Clear@CSid@ATL@@AEAAXXZ.c)
 */

void __fastcall __noreturn ATL::CSid::LoadAccount_::_1_::catch_5(__int64 a1, __int64 a2)
{
  ATL::CSid::Clear(*(ATL::CSid **)(a2 + 48));
  throw;
}
