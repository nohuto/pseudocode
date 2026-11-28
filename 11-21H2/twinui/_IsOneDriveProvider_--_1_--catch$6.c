/*
 * XREFs of _IsOneDriveProvider_::_1_::catch$6 @ 0x1800B93B2
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011EF6C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall IsOneDriveProvider_::_1_::catch_6(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1208),
    (void *)0x3B,
    (unsigned int)"Shell\\inc\\SyncRootUtils.h",
    a4);
  return 0LL;
}
