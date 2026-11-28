/*
 * XREFs of ?IsMiniNTMode@@YAHXZ @ 0x1400426F4
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 IsMiniNTMode(void)
{
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( !dword_1400E3778 )
  {
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\MiniNT", 0, 0x2000000u, &hKey) )
    {
      dword_1400E4AD8 = 1;
      RegCloseKey(hKey);
    }
    dword_1400E3778 = 1;
  }
  return (unsigned int)dword_1400E4AD8;
}
