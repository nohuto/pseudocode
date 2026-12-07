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

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::get_Description(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        HSTRING *a2)
{
  const wchar_t *v3; // r9
  __int64 result; // rax
  HSTRING *v5; // r8
  wchar_t Buffer[2]; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v7[524]; // [rsp+34h] [rbp-224h] BYREF

  *(_DWORD *)Buffer = 0;
  memset_0(v7, 0, 0x204uLL);
  v3 = L"On";
  if ( !byte_1803F9628 )
  {
    v3 = L"Off";
  }
  result = StringCchPrintfW(
             Buffer,
             260LL,
             L"SystemSettings_Privacy_Personalization_Personalization_%s_%s",
             v3,
             &stru_180351150);
  if ( (int)result >= 0 )
  {
    return SystemSettings::DataModel::WindowsCreateString(
             (SystemSettings::DataModel *)Buffer,
             (unsigned __int16 *)a2,
             v5);
  }
  return result;
}
