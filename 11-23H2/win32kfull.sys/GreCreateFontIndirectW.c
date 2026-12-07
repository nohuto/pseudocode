/*
 * XREFs of GreCreateFontIndirectW
 * Callers:
 *     CreateFontFromUserProfile
 *     CreateScaledFont
 *     FinishStockFontInit
 *     UserSetAltScaleFont
 *     ValidateExternalLogFont
 *     xxxSetNCFonts
 * Callees:
 *     __security_check_cookie
 *     hfontCreate
 *     memset_0
 *     vConvertLogFontW
 */

struct HOBJ__ *__fastcall GreCreateFontIndirectW(__int64 a1, unsigned int a2)
{
  WCHAR Src[216]; // [rsp+30h] [rbp-1C8h] BYREF

  memset_0(Src, 0, 0x1A4uLL);
  vConvertLogFontW((__int64)Src, a1);
  return hfontCreate(Src, 0, 0, 0LL, a2);
}
