/*
 * XREFs of ?InRunDllProcess@@YAHXZ @ 0x1800ABF60
 * Callers:
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 InRunDllProcess(void)
{
  unsigned int v0; // ecx
  PWSTR v1; // rax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = dword_1807555F4;
  if ( dword_1807555F4 == -1 )
  {
    dword_1807555F4 = 0;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v1 = StrStrIW(Filename, L"rundll");
      v0 = dword_1807555F4;
      if ( v1 )
        v0 = 1;
      dword_1807555F4 = v0;
    }
    else
    {
      return (unsigned int)dword_1807555F4;
    }
  }
  return v0;
}
