/*
 * XREFs of ?InRunDllProcess@@YAHXZ @ 0x18008065C
 * Callers:
 *     ShellExecuteExW @ 0x180081430 (ShellExecuteExW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 InRunDllProcess(void)
{
  unsigned int v0; // ecx
  PWSTR v2; // rax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = dword_18082464C;
  if ( dword_18082464C == -1 )
  {
    dword_18082464C = 0;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v2 = StrStrIW(Filename, L"rundll");
      v0 = dword_18082464C;
      if ( v2 )
        v0 = 1;
      dword_18082464C = v0;
    }
    else
    {
      return (unsigned int)dword_18082464C;
    }
  }
  return v0;
}
