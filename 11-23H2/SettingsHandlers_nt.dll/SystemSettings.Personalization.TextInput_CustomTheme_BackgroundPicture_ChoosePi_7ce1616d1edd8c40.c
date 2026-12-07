/*
 * XREFs of ?GetCurrentProcessDefaultSettingsIdentifier@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@AEAAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_SetupPrePickerLogic@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAXXZ
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

HRESULT __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse::GetCurrentProcessDefaultSettingsIdentifier(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse *this,
        const unsigned __int16 *a2,
        char **a3)
{
  HANDLE CurrentProcess; // rax
  HRESULT result; // eax
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  DWORD dwSize[4]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR ExeName[264]; // [rsp+40h] [rbp-438h] BYREF
  unsigned __int16 v10[264]; // [rsp+250h] [rbp-228h] BYREF

  *a3 = 0LL;
  memset_0(ExeName, 0, 0x208uLL);
  dwSize[0] = 260;
  CurrentProcess = GetCurrentProcess();
  if ( QueryFullProcessImageNameW(CurrentProcess, 0, ExeName, dwSize)
    || (result = ResultFromKnownLastError(), result >= 0) )
  {
    memset_0(v10, 0, 0x208uLL);
    result = StringCchPrintfW(v10, 0x104uLL, (size_t *)L"%sApp%s", ExeName, L"TouchKeyboardCustomBackgroundPage");
    if ( result >= 0 )
    {
      return _AllocString<CTCoAllocPolicy>(v7, v6, v10, a3);
    }
  }
  return result;
}
