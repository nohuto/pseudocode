/*
 * XREFs of ?GetValue@SearchAboveLock@Personalization@SystemSettings@@UEAA_NXZ @ 0x18011C6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 */

bool __fastcall SystemSettings::Personalization::SearchAboveLock::GetValue(
        SystemSettings::Personalization::SearchAboveLock *this)
{
  char v1; // bl
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (int)SHRegGetBOOL(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
              L"SearchAboveLock",
              &v3) >= 0 )
    return v3 != 0;
  return v1;
}
