/*
 * XREFs of _InputGlobalToolHandler::GetGlobalToolActions_::_1_::catch$0 @ 0x1802924BD
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18014FF54 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::GetGlobalToolActions_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 120) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 104),
                            (void *)0x35C,
                            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                            a4);
  return 0LL;
}
