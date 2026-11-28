/*
 * XREFs of _PaintBatch::ProcessBatch_::_1_::catch$16 @ 0x180185A18
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180274268 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall PaintBatch::ProcessBatch_::_1_::catch_16(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 184),
    (void *)0x18F,
    (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
    a4);
  return 0LL;
}
