/*
 * XREFs of SHRegGetUSDWORDW
 * Callers:
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 SHRegGetUSDWORDW()
{
  LSTATUS DWORD; // eax
  unsigned int v1; // ecx
  unsigned int v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
         L"AllowTitlebarOverlay",
         &v3) >= 0 )
  {
    return v3;
  }
  else
  {
    DWORD = SHRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
              L"AllowTitlebarOverlay",
              &v3);
    v1 = v3;
    if ( DWORD < 0 )
    {
      return (unsigned int)-1;
    }
  }
  return v1;
}
