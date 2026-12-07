/*
 * XREFs of ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

void __fastcall CEdgeUiInput::RefreshSettings(CEdgeUiInput *this, struct IImmersiveSettingsCache *a2)
{
  int v2; // eax
  int v3; // eax
  char started; // al
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    L"DisableTLCorner",
    &v5);
  if ( v5 || (v2 = SHWindowsPolicy((__int64)&POLID_DisableRecentApps)) != 0 )
  {
    LOBYTE(v2) = 1;
  }
  CEdgeUiInput::s_fDisableTopLeft = v2;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    L"DisableTRCorner",
    &v5);
  if ( v5 || (v3 = SHWindowsPolicy((__int64)&POLID_DisableCharms)) != 0 )
  {
    LOBYTE(v3) = 1;
  }
  CEdgeUiInput::s_fDisableTopRight = v3;
  CEdgeUiInput::s_fDisableTaskbarInvocation = IsStartScreenFilterEnabled() != 0;
  started = IsStartScreenFilterEnabled();
  CEdgeUiInput::s_fDisableTopLeft = 1;
  CEdgeUiInput::s_fDisableTopRight = 1;
  CEdgeUiInput::s_fDisableTitlebarInvocation = started != 0;
}
