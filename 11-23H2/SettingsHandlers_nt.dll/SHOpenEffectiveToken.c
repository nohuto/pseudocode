/*
 * XREFs of ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z
 * Callers:
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 */

int __fastcall SHOpenEffectiveToken(__int64 a1, __int64 a2, void **a3)
{
  HANDLE CurrentThread; // rax
  int result; // eax
  HANDLE CurrentProcess; // rax

  *a3 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 0, a3) )
  {
    return 0;
  }
  result = ResultFromKnownLastError();
  if ( result != -2147023888 )
  {
    return result;
  }
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, a3) )
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}
