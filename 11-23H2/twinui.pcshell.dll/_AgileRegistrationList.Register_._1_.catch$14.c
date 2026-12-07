/*
 * XREFs of _AgileRegistrationList::Register_::_1_::catch$14
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall AgileRegistrationList::Register_::_1_::catch_14(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x1E,
                           (__int64)"desktop\\internal\\shell\\inc\\private\\agileregistrationlist.h",
                           a4);
  return 0LL;
}
