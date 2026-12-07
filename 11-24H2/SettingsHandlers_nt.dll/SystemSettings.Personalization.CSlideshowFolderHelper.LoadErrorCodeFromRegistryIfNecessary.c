/*
 * XREFs of ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ
 * Callers:
 *     ?_s_RegistryChangeCallback_Slideshow_LowIL@CSlideshowSingleton@Personalization@SystemSettings@@CAXPEAX@Z
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_IsApplicable@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?GetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAA?AW4ErrorMessageCode@23@XZ
 *     ?GetErrorMessageCode@CSlideshowSingleton@Personalization@SystemSettings@@UEAA?AW4ErrorMessageCode@23@XZ
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary(
        SystemSettings::Personalization::CSlideshowFolderHelper *this)
{
  const unsigned __int16 *v2; // r8
  const unsigned __int16 *v3; // rdx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 130) )
  {
    v5 = 0;
    v2 = (const unsigned __int16 *)((char *)this + 664);
    *((_DWORD *)this + 130) = 1;
    if ( *((_QWORD *)this + 86) > 7uLL )
    {
      v2 = *(const unsigned __int16 **)v2;
    }
    v3 = (const unsigned __int16 *)((char *)this + 728);
    if ( *((_QWORD *)this + 94) > 7uLL )
    {
      v3 = *(const unsigned __int16 **)v3;
    }
    if ( SHRegGetDWORD(HKEY_CURRENT_USER, v3, v2, &v5) >= 0 && v5 - 4 <= 2 )
    {
      *((_DWORD *)this + 130) = v5;
    }
  }
  return 0LL;
}
