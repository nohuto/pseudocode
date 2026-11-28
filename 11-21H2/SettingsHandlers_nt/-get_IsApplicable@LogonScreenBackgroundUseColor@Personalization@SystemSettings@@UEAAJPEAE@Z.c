/*
 * XREFs of ?get_IsApplicable@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18011F890
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18014ABEC (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LogonScreenBackgroundUseColor::get_IsApplicable(
        SystemSettings::Personalization::LogonScreenBackgroundUseColor *this,
        bool *a2)
{
  SystemSettings::Personalization::ColorSingleton *v3; // rcx
  BOOL v5; // [rsp+38h] [rbp+10h] BYREF

  if ( SHWindowsPolicy(&POLID_NoChangingLockScreen, (LPCSTR)a2) )
  {
    *a2 = 0;
  }
  else
  {
    v5 = 0;
    *a2 = 1;
    if ( (int)SHRegGetBOOL(
                HKEY_LOCAL_MACHINE,
                L"Software\\Policies\\Microsoft\\Windows\\System",
                (const WCHAR *)L"DisableLogonBackgroundImage",
                &v5) >= 0 )
      *a2 = !v5;
  }
  if ( *a2 )
  {
    LOBYTE(v5) = 0;
    SystemSettings::Personalization::ColorSingleton::get_IsEnabled(v3, (unsigned __int8 *)&v5);
    *a2 = v5;
  }
  return 0LL;
}
