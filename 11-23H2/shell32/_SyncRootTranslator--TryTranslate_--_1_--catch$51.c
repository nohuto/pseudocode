/*
 * XREFs of _SyncRootTranslator::TryTranslate_::_1_::catch$51 @ 0x1801875DC
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180274218 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SyncRootTranslator::TryTranslate_::_1_::catch_51(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 248),
    (void *)0x117,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
    a4);
  return 0LL;
}
