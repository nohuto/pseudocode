/*
 * XREFs of __anonymous_namespace_::NotePositioner::PositionNote_::_1_::catch$2 @ 0x1802CFB77
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18014FF54 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _anonymous_namespace_::NotePositioner::PositionNote_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 144) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 136),
                            (void *)0x3E7,
                            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                            a4);
  return 0LL;
}
