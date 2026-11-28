/*
 * XREFs of _ClearRecommendedBlockListAsync$_ResumeCoro$1_::_1_::catch$5 @ 0x18014B720
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180274268 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ClearRecommendedBlockListAsync__ResumeCoro_1_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x6C,
    (unsigned int)"shell\\shell32\\unicpp\\options.cpp",
    a4);
  return 0LL;
}
