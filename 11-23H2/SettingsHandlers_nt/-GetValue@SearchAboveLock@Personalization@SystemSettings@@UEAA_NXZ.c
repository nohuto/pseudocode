/*
 * XREFs of ?GetValue@SearchAboveLock@Personalization@SystemSettings@@UEAA_NXZ @ 0x18012AD90
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180056654 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

char __fastcall SystemSettings::Personalization::SearchAboveLock::GetValue(
        SystemSettings::Personalization::SearchAboveLock *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  char v4; // bl
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v6 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
              L"SearchAboveLock",
              a4,
              &v6) >= 0 )
    return v6 != 0;
  return v4;
}
