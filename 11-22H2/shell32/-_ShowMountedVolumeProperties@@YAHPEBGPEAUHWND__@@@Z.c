/*
 * XREFs of ?_ShowMountedVolumeProperties@@YAHPEBGPEAUHWND__@@@Z @ 0x180291CBC
 * Callers:
 *     SHObjectProperties @ 0x180291E70 (SHObjectProperties.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180076D5C (-SHCoInitialize@@YAJXZ.c)
 *     ShowMountedVolumeProperties @ 0x18047C400 (ShowMountedVolumeProperties.c)
 */

__int64 __fastcall _ShowMountedVolumeProperties(unsigned __int16 *a1, HWND hWnd)
{
  HRESULT v4; // esi
  unsigned int v5; // ebx

  v4 = SHCoInitialize();
  v5 = ShowMountedVolumeProperties(a1, hWnd);
  if ( !v4 )
    CoUninitialize();
  return v5;
}
