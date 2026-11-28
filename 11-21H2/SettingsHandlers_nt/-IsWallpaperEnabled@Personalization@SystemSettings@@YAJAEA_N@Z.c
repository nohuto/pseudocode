/*
 * XREFs of ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x1801451A4
 * Callers:
 *     ?get_IsApplicable@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180104C40 (-get_IsApplicable@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180104CD0 (-get_IsApplicable@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180104D60 (-get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180104EE0 (-get_IsApplicable@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180104FB0 (-get_IsApplicable@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180105030 (-get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180107840 (-get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?get_IsApplicable@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180107B00 (-get_IsApplicable@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801440D0 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801441A8 (-GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?get_IsApplicable@CBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18018A350 (-get_IsApplicable@CBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x1801450CC (-IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::IsWallpaperEnabled(SystemSettings::Personalization *this, bool *a2)
{
  bool v3; // bl
  bool v4; // si
  bool *v5; // rdx
  int IsWallpaperDisabledDueToRemoteDesktop; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v10; // [rsp+48h] [rbp+10h] BYREF
  int v11; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v10 = 0;
  v11 = 0;
  SystemParametersInfoW(0x1040u, 0, &v11, 0);
  v4 = v11 != 0;
  IsWallpaperDisabledDueToRemoteDesktop = SystemSettings::Personalization::IsWallpaperDisabledDueToRemoteDesktop(
                                            (SystemSettings::Personalization *)&v10,
                                            v5);
  v7 = IsWallpaperDisabledDueToRemoteDesktop;
  if ( IsWallpaperDisabledDueToRemoteDesktop >= 0 )
  {
    if ( !v4 )
      v3 = v10 == 0;
    *(_BYTE *)this = v3;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)(unsigned int)IsWallpaperDisabledDueToRemoteDesktop);
    return v7;
  }
}
