/*
 * XREFs of _CWallpaperRenderer::PaintWallpaper_::_1_::catch$14 @ 0x18015237B
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18022B838 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::PaintWallpaper_::_1_::catch_14(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 456),
    (void *)0x1649,
    (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    a4);
  return 0LL;
}
