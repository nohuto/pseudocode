/*
 * XREFs of ?GetIcon@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18048E920
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

HRESULT __fastcall CDiscImageMountVerb::GetIcon(
        CDiscImageMountVerb *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  HRESULT result; // eax
  WCHAR psz[28]; // [rsp+20h] [rbp-48h] BYREF

  *a3 = 0LL;
  result = StringCchPrintfW(psz, 25LL, L"imageres.dll,-%u");
  if ( result >= 0 )
    return SHStrDupW(psz, a3);
  return result;
}
