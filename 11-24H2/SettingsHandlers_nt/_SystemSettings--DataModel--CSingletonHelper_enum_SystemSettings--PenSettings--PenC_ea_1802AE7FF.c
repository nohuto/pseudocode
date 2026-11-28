/*
 * XREFs of _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::PenSettings::PenCommandsSyncShellArgs_::_Notify__lambda_c5d0100ab03a9f374235f18ade92f18d____::_1_::catch$37 @ 0x1802AE7FF
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180046458 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::PenSettings::PenCommandsSyncShellArgs_::_Notify__lambda_c5d0100ab03a9f374235f18ade92f18d____::_1_::catch_37(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 216),
    (void *)0x63D,
    (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
    a4);
  return 0LL;
}
