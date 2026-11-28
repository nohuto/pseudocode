/*
 * XREFs of ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180183D18
 * Callers:
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18010F378 (-SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ.c)
 *     ?GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18015C028 (-GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?GetPreviewImagePath@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801686F0 (-GetPreviewImagePath@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?GetPreviewImagePath@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801758D0 (-GetPreviewImagePath@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJP.c)
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x180183190 (-GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
        SystemSettings::Personalization::DesktopWallpaperHelper *this,
        LPVOID *a2)
{
  __int64 v3; // rcx
  int v5; // esi
  __int64 v6; // rcx
  unsigned int i; // ebx
  __int64 v8; // rcx
  HMONITOR v9; // rax
  unsigned int v11; // [rsp+20h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-48h] BYREF
  RECT rc; // [rsp+30h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-30h] BYREF

  v3 = *(_QWORD *)this;
  v5 = -2147467259;
  if ( v3 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v3 + 32LL))(v3, 0LL, a2);
    if ( v5 >= 0 && !*(_WORD *)*a2 )
    {
      v6 = *(_QWORD *)this;
      v11 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 48LL))(v6, &v11) >= 0 )
      {
        for ( i = 0; i < v11; ++i )
        {
          v8 = *(_QWORD *)this;
          pv = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 40LL))(v8, i, &pv) >= 0 )
          {
            if ( !(*(unsigned int (__fastcall **)(_QWORD, LPVOID, RECT *))(**(_QWORD **)this + 56LL))(
                    *(_QWORD *)this,
                    pv,
                    &rc) )
            {
              v9 = MonitorFromRect(&rc, 1u);
              if ( v9 )
              {
                mi.cbSize = 40;
                GetMonitorInfoW(v9, &mi);
                if ( (mi.dwFlags & 1) != 0 )
                {
                  CoTaskMemFree(*a2);
                  *a2 = 0LL;
                  v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, LPVOID *))(**(_QWORD **)this + 32LL))(
                         *(_QWORD *)this,
                         pv,
                         a2);
                  if ( v5 >= 0 )
                  {
                    if ( *(_WORD *)*a2 )
                    {
                      CoTaskMemFree(pv);
                      return (unsigned int)v5;
                    }
                  }
                }
              }
            }
            CoTaskMemFree(pv);
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
