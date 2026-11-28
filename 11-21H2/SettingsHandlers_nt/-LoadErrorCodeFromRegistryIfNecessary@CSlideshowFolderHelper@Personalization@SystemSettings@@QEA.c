/*
 * XREFs of ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801480E8
 * Callers:
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180107840 (-get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?get_IsApplicable@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180107B00 (-get_IsApplicable@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801293A0 (-get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@.c)
 *     ?get_IsApplicable@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180129920 (-get_IsApplicable@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetErrorMessageCode@CSlideshowSingleton@Personalization@SystemSettings@@UEAA?AW4ErrorMessageCode@23@XZ @ 0x180141C80 (-GetErrorMessageCode@CSlideshowSingleton@Personalization@SystemSettings@@UEAA-AW4ErrorMessageCod.c)
 *     ?_s_RegistryChangeCallback_Slideshow_LowIL@CSlideshowSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x18014D790 (-_s_RegistryChangeCallback_Slideshow_LowIL@CSlideshowSingleton@Personalization@SystemSettings@@C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary(
        SystemSettings::Personalization::CSlideshowFolderHelper *this)
{
  const WCHAR *v2; // r8
  const WCHAR *v3; // rdx
  LSTATUS ValueW; // eax
  bool v5; // sf
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  int pvData; // [rsp+58h] [rbp+10h] BYREF

  if ( !*((_DWORD *)this + 130) )
  {
    v2 = (const WCHAR *)((char *)this + 664);
    *((_DWORD *)this + 130) = 1;
    if ( *((_QWORD *)this + 86) >= 8uLL )
      v2 = *(const WCHAR **)v2;
    v3 = (const WCHAR *)((char *)this + 728);
    if ( *((_QWORD *)this + 94) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    pcbData = 4;
    ValueW = RegGetValueW(HKEY_CURRENT_USER, v3, v2, 0x10u, 0LL, &pvData, &pcbData);
    v5 = ValueW < 0;
    if ( ValueW > 0 )
      v5 = 1;
    if ( !v5 && (unsigned int)(pvData - 4) <= 2 )
      *((_DWORD *)this + 130) = pvData;
  }
  return 0LL;
}
