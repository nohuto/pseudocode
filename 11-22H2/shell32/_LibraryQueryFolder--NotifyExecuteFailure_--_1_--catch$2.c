/*
 * XREFs of _LibraryQueryFolder::NotifyExecuteFailure_::_1_::catch$2 @ 0x18010759D
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027549C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall LibraryQueryFolder::NotifyExecuteFailure_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 40) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x442,
                           (unsigned int)"shell\\shell32\\libraryqueryfolder.cpp",
                           a4);
  return 0LL;
}
