/*
 * XREFs of ?QueryNewMaxIcons@@YAHXZ @ 0x1800CD690
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800CD244 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     IconCacheSave @ 0x1800CDC9C (IconCacheSave.c)
 * Callees:
 *     ?GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z @ 0x1800CD730 (-GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z.c)
 */

__int64 QueryNewMaxIcons(void)
{
  HKEY v0; // rax
  unsigned int v1; // edi
  HKEY v2; // rsi
  __int32 RegInt; // ebx

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)2);
  v1 = 0;
  v2 = v0;
  if ( v0 && (RegInt = GetRegInt(v0, L"Max Cached Icons", 500), RegCloseKey(v2), RegInt >= 100) )
  {
    if ( RegInt > 0xFFFF )
      RegInt = 0xFFFF;
  }
  else
  {
    RegInt = 100;
  }
  LOBYTE(v1) = _InterlockedExchange((volatile __int32 *)Global_WindowsStorage_MaxIcons(), RegInt) != RegInt;
  return v1;
}
