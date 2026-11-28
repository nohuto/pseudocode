/*
 * XREFs of ?get_Description@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800C2B20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180090C1C (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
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
    v3 = L"Off";
  result = StringCchPrintfW(
             v6,
             0x104uLL,
             (size_t *)L"SystemSettings_Privacy_Personalization_Personalization_%s_%s",
             v3,
             &stru_1802DF5A0);
  if ( result >= 0 )
    return SystemSettings::DataModel::WindowsCreateString((const WCHAR *)v6, (unsigned __int16 *)a2, v5);
  return result;
}
