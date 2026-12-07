/*
 * XREFs of ?Initialize@COpenCmdPromptAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z
 * Callers:
 *     ?Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z
 * Callees:
 *     __security_check_cookie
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
