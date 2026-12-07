/*
 * XREFs of ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ
 * Callers:
 *     ??1CDesktopWallpaper@@QEAA@XZ
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ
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
