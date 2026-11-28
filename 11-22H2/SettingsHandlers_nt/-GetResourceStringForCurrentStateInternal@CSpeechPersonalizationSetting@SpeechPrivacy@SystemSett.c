/*
 * XREFs of ?GetResourceStringForCurrentStateInternal@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@IEAAJQEBGPEAPEAUIInspectable@@@Z @ 0x1800C1FA4
 * Callers:
 *     ?GetProperty@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C1E70 (-GetProperty@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

HRESULT __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        const unsigned __int16 *a2,
        struct IInspectable **a3)
{
  const wchar_t *v5; // r9
  HRESULT result; // eax
  unsigned int v7; // r8d
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(v8, 0, 0x208uLL);
  v5 = L"On";
  if ( !byte_180386C28 )
    v5 = L"Off";
  result = StringCchPrintfW(
             v8,
             0x104uLL,
             (size_t *)L"SystemSettings_Privacy_Personalization_Personalization_%s_%s",
             v5,
             a2);
  if ( result >= 0 )
    return SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v8, a3, v7);
  return result;
}
