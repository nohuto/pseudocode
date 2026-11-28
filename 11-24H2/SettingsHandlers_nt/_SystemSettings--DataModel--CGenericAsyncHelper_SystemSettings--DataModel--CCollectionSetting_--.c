/*
 * XREFs of _SystemSettings::DataModel::CGenericAsyncHelper_SystemSettings::DataModel::CCollectionSetting_::DoAsyncWorkInternal_::_1_::catch$0 @ 0x1802B690C
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180046458 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper_SystemSettings::DataModel::CCollectionSetting_::DoAsyncWorkInternal_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x783,
    (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
    a4);
  return 0LL;
}
