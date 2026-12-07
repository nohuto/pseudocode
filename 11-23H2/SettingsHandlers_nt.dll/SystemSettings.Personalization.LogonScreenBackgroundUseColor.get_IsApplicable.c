/*
 * XREFs of ?get_IsApplicable@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

__int64 __fastcall SystemSettings::Personalization::LogonScreenBackgroundUseColor::get_IsApplicable(
        SystemSettings::Personalization::LogonScreenBackgroundUseColor *this,
        bool *a2)
{
  SystemSettings::Personalization::ColorSingleton *v3; // rcx
  unsigned int v4; // r9d
  BOOL v6; // [rsp+48h] [rbp+10h] BYREF

  if ( SHWindowsPolicy(&POLID_NoChangingLockScreen, (LPCSTR)a2) )
  {
    *a2 = 0;
  }
  else
  {
    v6 = 0;
    *a2 = 1;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Policies\\Microsoft\\Windows\\System",
                L"DisableLogonBackgroundImage",
                v4,
                &v6) >= 0 )
    {
      *a2 = !v6;
    }
  }
  if ( *a2 )
  {
    LOBYTE(v6) = 0;
    SystemSettings::Personalization::ColorSingleton::get_IsEnabled(v3, (unsigned __int8 *)&v6);
    *a2 = v6;
  }
  return 0LL;
}
