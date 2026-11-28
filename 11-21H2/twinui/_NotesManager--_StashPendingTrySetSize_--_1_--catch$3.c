/*
 * XREFs of _NotesManager::_StashPendingTrySetSize_::_1_::catch$3 @ 0x1802EBC0A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18014FF54 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall NotesManager::_StashPendingTrySetSize_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 456),
                           (void *)0x1603,
                           (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                           a4);
  return 0LL;
}
