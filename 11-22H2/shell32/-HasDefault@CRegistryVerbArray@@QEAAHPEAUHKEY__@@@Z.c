/*
 * XREFs of ?HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z @ 0x180136D50
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180098B70 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbArray::HasDefault(CRegistryVerbArray *this, HKEY a2)
{
  unsigned int v2; // edi
  HKEY v4; // rcx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 6) )
  {
    if ( RegOpenKeyExW(a2, L"ShellFolder", 0, 0x20019u, &hKey) )
    {
      *((_DWORD *)this + 6) = 1;
    }
    else
    {
      v4 = hKey;
      *((_DWORD *)this + 6) = 2;
      RegCloseKey(v4);
    }
  }
  LOBYTE(v2) = *((_DWORD *)this + 6) == 1;
  return v2;
}
