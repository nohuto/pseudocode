/*
 * XREFs of SHCLSIDFromStringEx
 * Callers:
 *     PathFindCLSIDExtension
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     SHCLSIDFromString
 */

HRESULT __fastcall SHCLSIDFromStringEx(char *a1, __int64 a2, CLSID *a3)
{
  HRESULT result; // eax
  __int64 v6; // rax
  __int64 v7; // rcx
  WCHAR psz[40]; // [rsp+20h] [rbp-68h] BYREF

  result = StringCchCopyW((char *)psz, 39LL, a1);
  if ( result >= 0 )
  {
    v6 = -1LL;
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( *(_WORD *)&a1[2 * v7] );
    do
    {
      ++v6;
    }
    while ( psz[v6] );
    if ( v6 == v7 )
    {
      return SHCLSIDFromString(psz, a3);
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
