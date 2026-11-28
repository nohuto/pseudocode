/*
 * XREFs of SHTestTokenPrivilegeW @ 0x1802CEB80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z @ 0x1802CEA00 (--$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEG.c)
 */

__int64 __fastcall SHTestTokenPrivilegeW(HANDLE TokenHandle, const WCHAR *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 i; // r8
  HLOCAL hMem; // [rsp+20h] [rbp-28h] BYREF
  _LUID Luid; // [rsp+28h] [rbp-20h] BYREF

  if ( !a2 )
    return 0LL;
  v4 = 0;
  if ( LookupPrivilegeValueW(0LL, a2, &Luid) && SHQueryToken<_TOKEN_PRIVILEGES>(TokenHandle, v5, v6, &hMem) >= 0 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v4 = 0;
      if ( (unsigned int)i >= *(_DWORD *)hMem )
        break;
      if ( Luid.LowPart == *((_DWORD *)hMem + 3 * i + 1) && Luid.HighPart == *((_DWORD *)hMem + 3 * i + 2) )
      {
        v4 = 1;
        break;
      }
    }
    LocalFree(hMem);
  }
  return v4;
}
