/*
 * XREFs of RegValChoice_Open @ 0x14008E6C0
 * Callers:
 *     ?AllocAndGetAlternateShell@@YAHPEAPEAG@Z @ 0x140072AD8 (-AllocAndGetAlternateShell@@YAHPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RegValChoice_Open(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx

  v4 = 0;
  *(_DWORD *)a3 = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\AlternateShells\\AvailableShells",
          0,
          0x20019u,
          (PHKEY)(a3 + 8)) )
  {
    v4 = 1;
    *(_DWORD *)a3 = 1;
  }
  return v4;
}
