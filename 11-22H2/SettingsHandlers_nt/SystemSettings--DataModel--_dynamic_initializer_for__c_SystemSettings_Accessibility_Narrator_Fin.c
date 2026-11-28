/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_FindAndDownloadScripts__ @ 0x1800053D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAutoDownloadDisabled@DataModel@SystemSettings@@YA_NXZ @ 0x18007BF8C (-IsAutoDownloadDisabled@DataModel@SystemSettings@@YA_NXZ.c)
 */

const wchar_t *__fastcall SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_FindAndDownloadScripts__(
        SystemSettings::DataModel *a1)
{
  bool IsAutoDownloadDisabled; // al
  const wchar_t *result; // rax

  IsAutoDownloadDisabled = SystemSettings::DataModel::IsAutoDownloadDisabled(a1);
  dword_180385970 = 3;
  qword_180385998 = -2147483647LL;
  qword_180385978 = (__int64)SystemSettings::DataModel::CNarratorScriptingRegBoolSetting::CreateInstance;
  qword_180385980 = 0LL;
  byte_180385988 = !IsAutoDownloadDisabled;
  qword_180385990 = (__int64)&unk_1803856B0;
  qword_1803859A0 = (__int64)L"Software\\Microsoft\\Narrator\\NoRoam";
  result = L"CheckForScriptsEnabled";
  qword_1803859A8 = (__int64)L"CheckForScriptsEnabled";
  return result;
}
