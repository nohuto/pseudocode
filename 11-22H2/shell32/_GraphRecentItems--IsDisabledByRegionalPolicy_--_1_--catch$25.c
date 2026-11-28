/*
 * XREFs of _GraphRecentItems::IsDisabledByRegionalPolicy_::_1_::catch$25 @ 0x18014BCC4
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180274268 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GraphRecentItems::IsDisabledByRegionalPolicy_::_1_::catch_25(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 200),
    (void *)0x73,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\GraphRecentItemsPolicy.h",
    a4);
  return 0LL;
}
