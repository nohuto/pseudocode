/*
 * XREFs of _CDesktopWatermark::s_IsMachineUnsupported_::_1_::catch$5 @ 0x180121AA3
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18022B838 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CDesktopWatermark::s_IsMachineUnsupported_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 248),
    (void *)0x339,
    (unsigned int)"shell\\shell32\\unicpp\\watermark.cpp",
    a4);
  return 0LL;
}
