/*
 * XREFs of ?StaticOobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@CAXPEAX@Z @ 0x1801C7680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::Diagnostics::SettingsManager::StaticOobeCompletedCallback(
        Microsoft::Diagnostics::SettingsManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::SettingsManager::OobeCompletedCallback(this, a2, a3, a4);
}
