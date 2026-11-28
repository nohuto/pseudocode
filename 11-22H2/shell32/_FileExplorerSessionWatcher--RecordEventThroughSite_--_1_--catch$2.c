/*
 * XREFs of _FileExplorerSessionWatcher::RecordEventThroughSite_::_1_::catch$2 @ 0x18011A4FE
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027549C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall FileExplorerSessionWatcher::RecordEventThroughSite_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x30F,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorerSessionWatcher\\inc\\File"
                                         "ExplorerSessionWatcher.h",
                           a4);
  return 0LL;
}
