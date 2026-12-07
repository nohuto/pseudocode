/*
 * XREFs of ?GetValueString@CCustomDictionaryUsageInfoString@SpeechPrivacy@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CCustomDictionaryUsageInfoString::GetValueString(
        SystemSettings::SpeechPrivacy::CCustomDictionaryUsageInfoString *this,
        HSTRING *a2,
        HSTRING *a3)
{
  wchar_t *v3; // rcx

  v3 = L"SystemSettings_Privacy_UsageInformation_On";
  if ( !byte_1803F9628 )
  {
    v3 = L"SystemSettings_Privacy_UsageInformation_Off";
  }
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v3, a2, a3);
}
