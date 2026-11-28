/*
 * XREFs of ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x1800B9844
 * Callers:
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1800B95EC (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ??1CDesktopWallpaper@@QEAA@XZ @ 0x1800B97D4 (--1CDesktopWallpaper@@QEAA@XZ.c)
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
