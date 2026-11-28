/*
 * XREFs of ?Initialize@COpenCmdPromptAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1801C2990
 * Callers:
 *     ?Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1804474D0 (-Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenCmdPromptAsAdmin::Initialize(
        COpenCmdPromptAsAdmin *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  PWSTR value; // [rsp+20h] [rbp-18h] BYREF

  value = 0LL;
  CoTaskMemFree(0LL);
  *((_BYTE *)this + 32) = PSPropertyBag_ReadStrAlloc(a3, L"DoNotElevate", &value) >= 0;
  CoTaskMemFree(value);
  return 0LL;
}
