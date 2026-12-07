/*
 * XREFs of ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z
 * Callers:
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 *     ?GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z
 * Callees:
 *     ?GetUrl@CShellUrl@@UEAAJPEAGK@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     PathMakePretty
 *     Str_SetPtrW
 */

__int64 __fastcall CShellUrl::_GenDispNameFromPidl(LPWSTR *this, char *a2)
{
  __int64 result; // rax
  WCHAR psz[2088]; // [rsp+20h] [rbp-1068h] BYREF

  result = CShellUrl::GetUrl((CShellUrl *)this, (char *)psz, 0x824u);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      StringCchCatW(psz, 2084LL, a2);
    }
    PathMakePretty(psz);
    return !Str_SetPtrW(this + 3, psz) ? 0x8007000E : 0;
  }
  return result;
}
