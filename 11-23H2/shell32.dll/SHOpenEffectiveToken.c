/*
 * XREFs of ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z
 * Callers:
 *     ??$SHQueryToken@U_TOKEN_GROUPS@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_GROUPS@@@Z
 *     ??$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MANDATORY_LABEL@@@Z
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z
 *     ?IsEffectiveLowIL@@YAJXZ
 *     ?SetPrivilegeAttribute@@YAKPEBGKPEAK@Z
 *     CheckElevatedPermissionToShellItem
 * Callees:
 *     ResultFromKnownLastError
 */

signed int __fastcall SHOpenEffectiveToken(DWORD DesiredAccess, int a2, void **a3)
{
  HANDLE CurrentThread; // rax
  signed int result; // eax
  HANDLE CurrentProcess; // rax
  HANDLE v9; // rax

  *a3 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, DesiredAccess, 0, a3) )
  {
    return 0;
  }
  result = GetLastError();
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
  }
  if ( result >= 0 )
  {
    result = -2147467259;
  }
  if ( a2 && result == -2147024891 )
  {
    v9 = GetCurrentThread();
    if ( OpenThreadToken(v9, DesiredAccess, 1, a3) )
    {
      return 0;
    }
    result = ResultFromKnownLastError();
  }
  if ( result != -2147023888 )
  {
    return result;
  }
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, DesiredAccess, a3) )
  {
    return ResultFromKnownLastError();
  }
  return 0;
}
