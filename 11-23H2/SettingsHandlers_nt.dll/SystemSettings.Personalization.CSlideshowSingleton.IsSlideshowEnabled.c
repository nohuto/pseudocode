/*
 * XREFs of ?IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

char __fastcall SystemSettings::Personalization::CSlideshowSingleton::IsSlideshowEnabled(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  char v4; // bl
  SystemSettings::Personalization::CSlideshowSingleton *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = this;
  v4 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
              L"SlideshowEnabled",
              a4,
              (int *)&v6) >= 0 )
  {
    return (_DWORD)v6 != 0;
  }
  return v4;
}
