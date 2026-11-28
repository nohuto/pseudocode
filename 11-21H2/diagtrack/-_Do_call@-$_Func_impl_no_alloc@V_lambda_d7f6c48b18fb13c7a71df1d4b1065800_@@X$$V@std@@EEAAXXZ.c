/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_d7f6c48b18fb13c7a71df1d4b1065800_@@X$$V@std@@EEAAXXZ @ 0x1801FF4A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_d7f6c48b18fb13c7a71df1d4b1065800_,void,>::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::SettingsManager::ApiDownloadSettingsWorkCallback(
    *(Microsoft::Diagnostics::SettingsManager **)(a1 + 8),
    *(struct Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData **)(a1 + 16),
    a3,
    a4);
}
