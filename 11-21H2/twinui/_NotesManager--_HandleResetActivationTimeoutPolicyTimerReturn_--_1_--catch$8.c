/*
 * XREFs of _NotesManager::_HandleResetActivationTimeoutPolicyTimerReturn_::_1_::catch$8 @ 0x1802E630D
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011EF6C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall NotesManager::_HandleResetActivationTimeoutPolicyTimerReturn_::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 424),
    (void *)0x19FD,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    a4);
  return 0LL;
}
