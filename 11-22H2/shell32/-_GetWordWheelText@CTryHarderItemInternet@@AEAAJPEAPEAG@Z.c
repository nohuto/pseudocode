/*
 * XREFs of ?_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z @ 0x1802EA080
 * Callers:
 *     ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z @ 0x1802E7DF0 (-OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1802E06B0 (-GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x1802E8228 (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall CTryHarderItemInternet::_GetWordWheelText(CTryHarderItemInternet *this, unsigned __int16 **a2)
{
  int CurrentWordWheelText; // ebx
  struct _GUID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  CurrentWordWheelText = GetCurrentWordWheelText(*((struct IUnknown **)this + 2), &pv);
  if ( CurrentWordWheelText >= 0 )
  {
    CurrentWordWheelText = ReplaceSearchTerms(
                             *((const unsigned __int16 **)this + 9),
                             *(const unsigned __int16 **)&pv.Data1,
                             a2);
    CoTaskMemFree(*(LPVOID *)&pv.Data1);
  }
  return (unsigned int)CurrentWordWheelText;
}
