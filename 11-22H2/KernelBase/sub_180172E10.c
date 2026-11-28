/*
 * XREFs of sub_180172E10 @ 0x180172E10
 * Callers:
 *     sub_180172DD8 @ 0x180172DD8 (sub_180172DD8.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 *     GetExitCodeProcess @ 0x180080EA0 (GetExitCodeProcess.c)
 *     TerminateProcess @ 0x180087D60 (TerminateProcess.c)
 */

void __fastcall sub_180172E10(char **a1)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx
  DWORD ExitCode; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = *a1;
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v2);
      *a1 = 0LL;
    }
    v3 = a1[2];
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      ExitCode = 0;
      if ( GetExitCodeProcess(v3, &ExitCode) && ExitCode == 259 )
        WaitForSingleObjectEx(a1[2], 0xFFFFFFFF, 0);
      TerminateProcess(a1[2], 0);
      a1[2] = 0LL;
    }
    v4 = a1[1];
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v4);
      a1[1] = 0LL;
    }
  }
}
