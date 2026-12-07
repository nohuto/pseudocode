/*
 * XREFs of ?IsShellExecutablePath@@YA_NPEBG@Z
 * Callers:
 *     IsOtherProcessAnExplorer
 *     IsProcessAnExplorer
 * Callees:
 *     __security_check_cookie
 */

char __fastcall IsShellExecutablePath(LPCWCH lpString1)
{
  char *v2; // rbx
  _QWORD v4[3]; // [rsp+30h] [rbp-248h] BYREF
  char v5; // [rsp+48h] [rbp-230h] BYREF
  WCHAR String2[264]; // [rsp+50h] [rbp-228h] BYREF

  v4[0] = L"%SystemRoot%\\explorer.exe";
  v2 = (char *)v4;
  v4[1] = L"%SystemRoot%\\ppishell.exe";
  v4[2] = L"%SystemRoot%\\system32\rdpinit.exe";
  while ( !(unsigned int)SHExpandEnvironmentStringsW(*(_QWORD *)v2, (__int64)String2, 260LL)
       || CompareStringOrdinal(lpString1, -1, String2, -1, 1) != 2 )
  {
    v2 += 8;
    if ( v2 == &v5 )
    {
      return 0;
    }
  }
  return 1;
}
