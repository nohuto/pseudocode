/*
 * XREFs of ExitWindowsDialog @ 0x1802A1240
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z @ 0x1802A0AF4 (-CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z.c)
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z @ 0x1802CEA00 (--$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEG.c)
 */

__int64 __fastcall ExitWindowsDialog(HWND a1, unsigned int a2)
{
  __int64 i; // r8
  int v5; // ebx
  unsigned int v6; // r8d
  int v7; // edx
  _DWORD *hMem; // [rsp+20h] [rbp-28h]
  _LUID Luid; // [rsp+28h] [rbp-20h] BYREF

  if ( !LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid) || (int)SHQueryToken<_TOKEN_PRIVILEGES>(0LL) < 0 )
    goto LABEL_11;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v5 = 0;
    if ( (unsigned int)i >= *hMem )
      break;
    if ( Luid.LowPart == hMem[3 * i + 1] && Luid.HighPart == hMem[3 * i + 2] )
    {
      v5 = 1;
      break;
    }
  }
  LocalFree(hMem);
  if ( v5 )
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
