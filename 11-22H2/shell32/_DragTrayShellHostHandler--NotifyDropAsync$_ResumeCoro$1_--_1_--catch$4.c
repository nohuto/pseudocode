/*
 * XREFs of _DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1_::_1_::catch$4 @ 0x180130EAC
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180274268 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0xF6,
    (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
    a4);
  return 0LL;
}
