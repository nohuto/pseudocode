/*
 * XREFs of ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x180053930
 * Callers:
 *     ??1CDesktopWallpaper@@QEAA@XZ @ 0x180050F6C (--1CDesktopWallpaper@@QEAA@XZ.c)
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1800539C0 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopWallpaper::RevokeClassObject(CDesktopWallpaper *this)
{
  HRESULT result; // eax
  DWORD v3; // ecx

  result = 1;
  v3 = *((_DWORD *)this + 273);
  if ( v3 )
  {
    result = CoRevokeClassObject(v3);
    *((_DWORD *)this + 273) = 0;
  }
  return result;
}
