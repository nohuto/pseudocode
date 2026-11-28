/*
 * XREFs of SHCacheComputerDescription @ 0x1802CF004
 * Callers:
 *     SHGetComputerDisplayName @ 0x1802CF0B0 (SHGetComputerDisplayName.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall SHCacheComputerDescription(const WCHAR *a1, _WORD *a2)
{
  __int64 v3; // rax
  const WCHAR *v4; // rsi
  DWORD cbData; // ebx
  PCWSTR ppszServer; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    v3 = -1LL;
    v4 = a1;
    do
      ++v3;
    while ( a2[v3] );
    cbData = 2 * v3 + 2;
    if ( PathIsUNCEx(a1, &ppszServer) )
      v4 = ppszServer;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ComputerDescriptions",
      v4,
      1u,
      a2,
      cbData);
  }
}
