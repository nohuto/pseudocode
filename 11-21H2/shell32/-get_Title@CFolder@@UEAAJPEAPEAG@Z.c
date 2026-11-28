/*
 * XREFs of ?get_Title@CFolder@@UEAAJPEAPEAG@Z @ 0x1805B4D00
 * Callers:
 *     <none>
 * Callees:
 *     SHGetFileInfoW @ 0x180077BFC (SHGetFileInfoW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CFolder::get_Title(LPCWSTR *this, unsigned __int16 **a2, __int64 a3, UINT a4)
{
  unsigned int v4; // ebx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  v4 = 0;
  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else if ( SHGetFileInfoW(this[16], 0, &psfi, a4, 0x208u) )
  {
    *a2 = SysAllocString(psfi.szDisplayName);
  }
  return v4;
}
