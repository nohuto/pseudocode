/*
 * XREFs of _WindowManagementEvents::RegisterShellHotkey_::_1_::catch$4 @ 0x1800F98F7
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801819AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall WindowManagementEvents::RegisterShellHotkey_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 160) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 120),
                            (void *)0x1E0,
                            (unsigned int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
                            a4);
  return 0LL;
}
