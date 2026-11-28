/*
 * XREFs of ?QueryNewMaxIcons@@YAHXZ @ 0x180072990
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180071D2C (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     IconCacheSave @ 0x180094044 (IconCacheSave.c)
 * Callees:
 *     ?GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z @ 0x180072A30 (-GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z.c)
 */

__int64 QueryNewMaxIcons(void)
{
  HKEY v0; // rax
  __int64 v1; // rcx
  unsigned int v2; // edi
  HKEY v3; // rsi
  __int32 RegInt; // ebx

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)2);
  v2 = 0;
  v3 = v0;
  if ( v0 && (RegInt = GetRegInt(v0, L"Max Cached Icons", 500), RegCloseKey(v3), RegInt >= 100) )
  {
    if ( RegInt > 0xFFFF )
      RegInt = 0xFFFF;
  }
  else
  {
    RegInt = 100;
  }
  LOBYTE(v2) = _InterlockedExchange((volatile __int32 *)Global_WindowsStorage_MaxIcons(v1), RegInt) != RegInt;
  return v2;
}
