/*
 * XREFs of ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18018BDDC
 * Callers:
 *     ?GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18012A8B0 (-GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUII.c)
 *     ?get_IsApplicable@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801354E0 (-get_IsApplicable@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180135530 (-get_IsApplicable@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180135560 (-get_IsApplicable@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180135620 (-get_IsApplicable@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180135670 (-get_IsApplicable@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801356B0 (-get_IsApplicable@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180056718 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180132100 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 */

char __fastcall SystemSettings::Personalization::CSlideshowSingleton::ShouldHideSlideshowUI(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  char v1; // bl
  char v2; // di
  bool v3; // al
  int v5; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+24h] [rbp-14h]
  int v7; // [rsp+2Ch] [rbp-Ch]
  SystemSettings::Personalization::CSlideshowSingleton *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = this;
  v1 = 0;
  v2 = 0;
  v5 = 16;
  v6 = 0LL;
  v7 = 0;
  if ( SystemParametersInfoW(0x42u, 0x10u, &v5, 0) )
    v2 = v6 & 1;
  v3 = (unsigned int)IsOS_OS_ANYSERVER()
    && (SHRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server",
          (const WCHAR *)L"ClientExperienceEnabled",
          (unsigned int *)&v8) < 0
     || !(_DWORD)v8);
  if ( v2 || v3 )
    return 1;
  return v1;
}
