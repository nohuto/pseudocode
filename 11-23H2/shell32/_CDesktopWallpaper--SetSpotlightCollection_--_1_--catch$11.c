/*
 * XREFs of _CDesktopWallpaper::SetSpotlightCollection_::_1_::catch$11 @ 0x18060F099
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180274218 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::SetSpotlightCollection_::_1_::catch_11(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1528),
    (void *)0xA4E,
    (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    a4);
  return 0LL;
}
