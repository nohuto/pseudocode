/*
 * XREFs of ?GetRuntimeClassName@CSplashScreen@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSplashScreen::GetRuntimeClassName(CSplashScreen *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.SplashScreen", 0x30u, a2);
}
