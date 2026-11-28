/*
 * XREFs of _ATL::CSid::LoadAccount_::_1_::catch$5 @ 0x180013C10
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180013642 (_CxxThrowException_0.c)
 *     ?Clear@CSid@ATL@@AEAAXXZ @ 0x180021470 (-Clear@CSid@ATL@@AEAAXXZ.c)
 */

void __fastcall __noreturn ATL::CSid::LoadAccount_::_1_::catch_5(__int64 a1, __int64 a2)
{
  ATL::CSid::Clear(*(ATL::CSid **)(a2 + 48));
  throw;
}
