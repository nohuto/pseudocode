/*
 * XREFs of ?GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ @ 0x18011C690
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18011D154 (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

char __fastcall SystemSettings::Personalization::LogonScreenBackgroundUseColor::GetValue(
        SystemSettings::Personalization::LogonScreenBackgroundUseColor *this)
{
  char v1; // bl
  int v3; // [rsp+38h] [rbp+10h] BYREF
  HKEY v4; // [rsp+40h] [rbp+18h] BYREF

  v1 = 1;
  if ( OpenSystemDataRegistryPathForCurrentUser((const unsigned __int16 *)this, &v4) >= 0
    && (int)SHRegGetBOOL(v4, (const WCHAR *)L"LockScreen", (const WCHAR *)L"HideLogonBackgroundImage", &v3) >= 0 )
  {
    return v3 == 0;
  }
  return v1;
}
