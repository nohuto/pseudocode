/*
 * XREFs of _DirectLaunch::details::TryGetHandlerWindowFromService_::_1_::catch$3
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall DirectLaunch::details::TryGetHandlerWindowFromService_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 104),
    (void *)0x49,
    (__int64)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\DirectLaunch\\inc\\directlaunchclient.h",
    a4);
  return 0LL;
}
