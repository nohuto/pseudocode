/*
 * XREFs of ?QueryNewMaxIcons@@YAHXZ
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z
 *     IconCacheSave
 * Callees:
 *     ?GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z
 */

__int64 QueryNewMaxIcons(void)
{
  HKEY v0; // rax
  unsigned int v1; // edi
  HKEY v2; // rsi
  int RegInt; // ebx

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)2);
  v1 = 0;
  v2 = v0;
  if ( v0 && (RegInt = GetRegInt(v0, L"Max Cached Icons", 500), RegCloseKey(v2), RegInt >= 100) )
  {
    if ( RegInt > 0xFFFF )
    {
      RegInt = 0xFFFF;
    }
  }
  else
  {
    RegInt = 100;
  }
  LOBYTE(v1) = _InterlockedExchange((volatile __int32 *)Global_WindowsStorage_MaxIcons(), RegInt) != RegInt;
  return v1;
}
