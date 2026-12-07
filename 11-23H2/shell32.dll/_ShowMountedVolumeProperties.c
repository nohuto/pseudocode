/*
 * XREFs of ?_ShowMountedVolumeProperties@@YAHPEBGPEAUHWND__@@@Z
 * Callers:
 *     SHObjectProperties
 * Callees:
 *     ?SHCoInitialize@@YAJXZ
 *     ShowMountedVolumeProperties
 */

_BOOL8 __fastcall _ShowMountedVolumeProperties(char *a1, HWND hWnd)
{
  HRESULT v4; // esi
  BOOL v5; // ebx

  v4 = SHCoInitialize();
  v5 = ShowMountedVolumeProperties(a1, hWnd);
  if ( !v4 )
  {
    CoUninitialize();
  }
  return v5;
}
