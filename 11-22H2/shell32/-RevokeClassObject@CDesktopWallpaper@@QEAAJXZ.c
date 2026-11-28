/*
 * XREFs of ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x18006FADC
 * Callers:
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x18006F884 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ??1CDesktopWallpaper@@QEAA@XZ @ 0x18006FA6C (--1CDesktopWallpaper@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopWallpaper::RevokeClassObject(CDesktopWallpaper *this)
{
  HRESULT result; // eax
  DWORD v3; // ecx

  result = 1;
  v3 = *((_DWORD *)this + 275);
  if ( v3 )
  {
    result = CoRevokeClassObject(v3);
    *((_DWORD *)this + 275) = 0;
  }
  return result;
}
