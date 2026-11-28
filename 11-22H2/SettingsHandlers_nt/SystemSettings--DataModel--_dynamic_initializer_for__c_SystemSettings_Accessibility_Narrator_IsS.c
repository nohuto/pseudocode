/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_IsScriptingEnabled__ @ 0x180005450
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAutoDownloadDisabled@DataModel@SystemSettings@@YA_NXZ @ 0x18007BF8C (-IsAutoDownloadDisabled@DataModel@SystemSettings@@YA_NXZ.c)
 */

const wchar_t *__fastcall SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_IsScriptingEnabled__(
        SystemSettings::DataModel *a1)
{
  bool IsAutoDownloadDisabled; // al
  const wchar_t *result; // rax

  IsAutoDownloadDisabled = SystemSettings::DataModel::IsAutoDownloadDisabled(a1);
  dword_180385930 = 3;
  qword_180385958 = -2147483647LL;
  qword_180385938 = (__int64)SystemSettings::DataModel::CNarratorScriptingRegBoolSetting::CreateInstance;
  qword_180385940 = 0LL;
  byte_180385948 = !IsAutoDownloadDisabled;
  qword_180385950 = (__int64)&unk_1803856B0;
  qword_180385960 = (__int64)L"Software\\Microsoft\\Narrator\\NoRoam";
  result = L"ScriptingEnabled";
  qword_180385968 = (__int64)L"ScriptingEnabled";
  return result;
}
