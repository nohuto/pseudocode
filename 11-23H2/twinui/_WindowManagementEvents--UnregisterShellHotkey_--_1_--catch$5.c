/*
 * XREFs of _WindowManagementEvents::UnregisterShellHotkey_::_1_::catch$5 @ 0x1803E2122
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018143C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterShellHotkey_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0x1F1,
                           (int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
                           a4);
  return 0LL;
}
