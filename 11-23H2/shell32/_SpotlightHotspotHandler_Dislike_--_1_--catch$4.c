/*
 * XREFs of _SpotlightHotspotHandler_Dislike_::_1_::catch$4 @ 0x180601E71
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180274218 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180330C30 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall SpotlightHotspotHandler_Dislike_::_1_::catch_4(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil *v5; // rcx

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 72),
    (void *)0x4DB,
    (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
    a4);
  *(_DWORD *)(a2 + 32) = wil::ResultFromCaughtException(v5);
  return 0LL;
}
