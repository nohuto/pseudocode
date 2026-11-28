/*
 * XREFs of ExitWindowsDialog @ 0x1802F0000
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z @ 0x1802EF8B4 (-CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z.c)
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z @ 0x180327640 (--$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEG.c)
 */

__int64 __fastcall ExitWindowsDialog(HWND a1, unsigned int a2)
{
  int v4; // ebx
  __int64 i; // r8
  unsigned int v6; // r8d
  int v7; // edx
  _DWORD *hMem; // [rsp+20h] [rbp-28h]
  _LUID Luid; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  if ( !LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid) || (int)SHQueryToken<_TOKEN_PRIVILEGES>(0LL) < 0 )
    goto LABEL_11;
  for ( i = 0LL; (unsigned int)i < *hMem; i = (unsigned int)(i + 1) )
  {
    if ( Luid.LowPart == hMem[3 * i + 1] && Luid.HighPart == hMem[3 * i + 2] )
    {
      v4 = 1;
      break;
    }
    v4 = 0;
  }
  LocalFree(hMem);
  if ( v4 )
  {
    v6 = a2;
    v7 = 2;
  }
  else
  {
LABEL_11:
    v6 = 0;
    v7 = 1;
  }
  return CloseWindowsDialog(a1, v7, v6);
}
