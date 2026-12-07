/*
 * XREFs of ?IsUnsupportedHardwareNotificationHiddenByPolicy@Internal@Settings@@YA_NXZ
 * Callers:
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ
 * Callees:
 *     __security_check_cookie
 */

bool __fastcall Settings::Internal::IsUnsupportedHardwareNotificationHiddenByPolicy(Settings::Internal *this)
{
  int v2; // [rsp+40h] [rbp-18h] BYREF
  DWORD v3; // [rsp+44h] [rbp-14h] BYREF

  v2 = 0;
  v3 = 4;
  return !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            L"HideUnsupportedHardwareNotifications",
            0x10u,
            0LL,
            &v2,
            &v3)
      && v2 != 0;
}
