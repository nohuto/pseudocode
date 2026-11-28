/*
 * XREFs of _CReadingPaneUpdateWorkItem::Dispatch_::_1_::catch$8 @ 0x1801CD74F
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180274218 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CReadingPaneUpdateWorkItem::Dispatch_::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 712),
    (void *)0x36D,
    (unsigned int)"shell\\shell32\\readingpanemodule.cpp",
    a4);
  return 0LL;
}
