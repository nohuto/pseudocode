/*
 * XREFs of ?get_Description@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800C1020
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18007E874 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::get_Description(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        HSTRING *a2)
{
  const wchar_t *v3; // r9
  int v4; // ebx
  HSTRING v5; // rax
  HSTRING string; // [rsp+30h] [rbp-238h] BYREF
  wchar_t *v8; // [rsp+38h] [rbp-230h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  v3 = L"On";
  if ( !byte_1803347A8 )
    v3 = L"Off";
  v4 = StringCchPrintfW(
         Buffer,
         260LL,
         L"SystemSettings_Privacy_Personalization_Personalization_%s_%s",
         v3,
         L"Description");
  if ( v4 >= 0 )
  {
    string = 0LL;
    v8 = Buffer;
    v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, (const WCHAR **)&v8);
    v5 = string;
    string = 0LL;
    *a2 = v5;
    WindowsDeleteString(0LL);
  }
  return (unsigned int)v4;
}
