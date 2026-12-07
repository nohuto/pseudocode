/*
 * XREFs of ??0String@Platform@@QE$AAA@PEB_W@Z
 * Callers:
 *     ?GetPlatformExceptionMessage@details@wil@@YAPE$AAVString@Platform@@PE$AAVException@4@@Z
 *     ?GetResourceString@XamlAllUpViewController@@AE$AAAPE$AAVString@Platform@@I@Z
 *     ?ThrowPlatformException@details@wil@@YAXAEBUFailureInfo@2@PEB_W@Z
 * Callees:
 *     ?__abi_WinRTraiseException@@YAXJ@Z
 *     wcslen_0
 *     WindowsCreateString_0
 */

HSTRING __fastcall Platform::String::String(HSTRING a1, const wchar_t *a2)
{
  UINT32 v3; // eax
  HRESULT v4; // eax
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  string = a1;
  if ( !a2 )
  {
    return 0LL;
  }
  string = 0LL;
  v3 = wcslen_0(a2);
  v4 = WindowsCreateString_0(a2, v3, &string);
  if ( v4 < 0 )
  {
    __abi_WinRTraiseException(v4);
    JUMPOUT(0x18010DF16LL);
  }
  return string;
}
