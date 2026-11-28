/*
 * XREFs of _IconLayoutEngine::UpdateSpotlightIconPosition_::_1_::catch$33 @ 0x1806B8C36
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027549C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall IconLayoutEngine::UpdateSpotlightIconPosition_::_1_::catch_33(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 856),
                           (void *)0x272,
                           (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
                           a4);
  return 0LL;
}
