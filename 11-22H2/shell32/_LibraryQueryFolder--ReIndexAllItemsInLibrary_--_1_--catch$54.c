/*
 * XREFs of _LibraryQueryFolder::ReIndexAllItemsInLibrary_::_1_::catch$54 @ 0x180285162
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180274268 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall LibraryQueryFolder::ReIndexAllItemsInLibrary_::_1_::catch_54(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 328),
    (void *)0x3C0,
    (int)"shell\\shell32\\libraryqueryfolder.cpp",
    a4);
  return 0LL;
}
