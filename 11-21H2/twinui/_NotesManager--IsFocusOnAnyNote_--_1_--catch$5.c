/*
 * XREFs of _NotesManager::IsFocusOnAnyNote_::_1_::catch$5 @ 0x1802CDF1C
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011EF6C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z @ 0x1802D4F74 (-Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z.c)
 */

__int64 __fastcall NotesManager::IsFocusOnAnyNote_::_1_::catch_5(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 440),
    (void *)0xBF3,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    a4);
  NotesManagerTraceLogging::IsFocusOnAnyNote::Stop(
    (NotesManagerTraceLogging::IsFocusOnAnyNote *)(a2 + 80),
    *(HWND *)(a2 + 64),
    **(_DWORD **)(a2 + 32));
  return 0LL;
}
