/*
 * XREFs of ?QueryInterface@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EDAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return SystemSettings::DataModel::LanguageIMESettingDBHolder::QueryInterface(a1 - 8, a2, a3);
}
