/*
 * XREFs of ?get_Description@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     __security_check_cookie
 *     memset_0
 */

HRESULT __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::get_Description(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        HSTRING *a2)
{
  const wchar_t *v3; // r9
  HRESULT result; // eax
  HSTRING *v5; // r8
  unsigned __int16 v6[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(v6, 0, 0x208uLL);
  v3 = L"On";
  if ( !byte_180386C28 )
  {
    v3 = L"Off";
  }
  result = StringCchPrintfW(
             v6,
             0x104uLL,
             (size_t *)L"SystemSettings_Privacy_Personalization_Personalization_%s_%s",
             v3,
             &stru_1802DF5A0);
  if ( result >= 0 )
  {
    return SystemSettings::DataModel::WindowsCreateString((SystemSettings::DataModel *)v6, (unsigned __int16 *)a2, v5);
  }
  return result;
}
