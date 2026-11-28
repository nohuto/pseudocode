/*
 * XREFs of _CEnumTask::RemoveDuplicateItems_::_1_::catch$59 @ 0x18057D7DE
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180274218 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CEnumTask::RemoveDuplicateItems_::_1_::catch_59(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 360),
    (void *)0x53C,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
    a4);
  return 0LL;
}
