/*
 * XREFs of ?GetCurrentProcessDefaultSettingsIdentifier@TouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@AEAAJPEBGPEAPEAG@Z @ 0x1801384B4
 * Callers:
 *     ?_SetupPrePickerLogic@TouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@EEAAXXZ @ 0x18013D270 (-_SetupPrePickerLogic@TouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@EEAAXX.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18004F7A0 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

int __fastcall SystemSettings::Personalization::TouchKeyboardCustomBackgroundPicker::GetCurrentProcessDefaultSettingsIdentifier(
        SystemSettings::Personalization::TouchKeyboardCustomBackgroundPicker *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  HANDLE CurrentProcess; // rax
  int result; // eax
  DWORD dwSize[4]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR ExeName[264]; // [rsp+40h] [rbp-438h] BYREF
  IMalloc Buffer[66]; // [rsp+250h] [rbp-228h] BYREF

  *a3 = 0LL;
  dwSize[0] = 260;
  CurrentProcess = GetCurrentProcess();
  if ( QueryFullProcessImageNameW(CurrentProcess, 0, ExeName, dwSize) )
  {
    result = StringCchPrintfW((wchar_t *)Buffer, 260LL, L"%sApp%s", ExeName, L"TouchKeyboardCustomBackgroundPage");
    if ( result >= 0 )
      return CoAllocString(Buffer, a3);
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    if ( result >= 0 )
      return -2147467259;
  }
  return result;
}
