/*
 * XREFs of ExitWindowsDialog
 * Callers:
 *     <none>
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z
 *     __security_check_cookie
 */

__int64 __fastcall ExitWindowsDialog(HWND a1, unsigned int a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 i; // r8
  unsigned int v8; // r8d
  int v9; // edx
  HLOCAL hMem; // [rsp+20h] [rbp-28h] BYREF
  _LUID Luid; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  if ( !LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid)
    || SHQueryToken<_TOKEN_PRIVILEGES>(0LL, v5, v6, &hMem) < 0 )
  {
    goto LABEL_11;
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)hMem; i = (unsigned int)(i + 1) )
  {
    if ( Luid.LowPart == *((_DWORD *)hMem + 3 * i + 1) && Luid.HighPart == *((_DWORD *)hMem + 3 * i + 2) )
    {
      v4 = 1;
      break;
    }
    v4 = 0;
  }
  LocalFree(hMem);
  if ( v4 )
  {
    v8 = a2;
    v9 = 2;
  }
  else
  {
LABEL_11:
    v8 = 0;
    v9 = 1;
  }
  return CloseWindowsDialog(a1, v9, v8);
}
