/*
 * XREFs of ?RegisterClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x180078D38
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18007A28C (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopWallpaper::RegisterClassObject(DWORD *this)
{
  return CoRegisterClassObject(
           &CLSID_DesktopWallpaper,
           (LPUNKNOWN)((unsigned __int64)(this + 4) & -(__int64)(this != 0LL)),
           4u,
           1u,
           this + 275);
}
