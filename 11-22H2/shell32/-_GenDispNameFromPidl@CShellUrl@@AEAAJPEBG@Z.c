/*
 * XREFs of ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x18042E334
 * Callers:
 *     ?GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x18042CA20 (-GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042F3FC (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     Str_SetPtrW @ 0x1800C99D0 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180168B50 (_alloca_probe.c)
 *     PathMakePretty @ 0x1802D43F0 (PathMakePretty.c)
 *     ?GetUrl@CShellUrl@@UEAAJPEAGK@Z @ 0x18042CC00 (-GetUrl@CShellUrl@@UEAAJPEAGK@Z.c)
 */

__int64 __fastcall CShellUrl::_GenDispNameFromPidl(LPWSTR *this, char *a2)
{
  __int64 result; // rax
  WCHAR psz[2088]; // [rsp+20h] [rbp-1068h] BYREF

  result = CShellUrl::GetUrl((CShellUrl *)this, (char *)psz, 0x824u);
  if ( (int)result >= 0 )
  {
    if ( a2 )
      StringCchCatW(psz, 2084LL, a2);
    PathMakePretty(psz);
    return !Str_SetPtrW(this + 3, psz) ? 0x8007000E : 0;
  }
  return result;
}
