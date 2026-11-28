/*
 * XREFs of ?_ShowMountedVolumeProperties@@YAHPEBGPEAUHWND__@@@Z @ 0x18024FC4C
 * Callers:
 *     SHObjectProperties @ 0x18024FE00 (SHObjectProperties.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800BA9E4 (-SHCoInitialize@@YAJXZ.c)
 *     ShowMountedVolumeProperties @ 0x1803F7A2C (ShowMountedVolumeProperties.c)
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
