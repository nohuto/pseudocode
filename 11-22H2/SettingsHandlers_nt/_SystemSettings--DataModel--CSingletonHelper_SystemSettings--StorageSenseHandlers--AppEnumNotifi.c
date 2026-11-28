/*
 * XREFs of _SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification___::_Notify__lambda_9f92fee3653201d4170fdcd481e78715____::_1_::catch$11 @ 0x18025C40B
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180026DAC (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification___::_Notify__lambda_9f92fee3653201d4170fdcd481e78715____::_1_::catch_11(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 104),
    (void *)0x5A4,
    (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
    a4);
  return 0LL;
}
