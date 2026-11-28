/*
 * XREFs of _QuietHoursService::RaiseWnfIfStateChanged_::_1_::catch$2 @ 0x1800DE648
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011EF6C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall QuietHoursService::RaiseWnfIfStateChanged_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 408),
    (void *)0x167,
    (unsigned int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
    a4);
  return 0LL;
}
