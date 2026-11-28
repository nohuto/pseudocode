/*
 * XREFs of ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x1803AC5F4
 * Callers:
 *     ?GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x1803AAE20 (-GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1803AD730 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 *     PathMakePretty @ 0x180285514 (PathMakePretty.c)
 *     ?GetUrl@CShellUrl@@UEAAJPEAGK@Z @ 0x1803AB000 (-GetUrl@CShellUrl@@UEAAJPEAGK@Z.c)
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
