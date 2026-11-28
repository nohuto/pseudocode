/*
 * XREFs of ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1801DC898
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180025B10 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180166024 (-SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ.c)
 *     ?GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801B954C (-GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?GetPreviewImagePath@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801C4360 (-GetPreviewImagePath@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?GetPreviewImagePath@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801D12A0 (-GetPreviewImagePath@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJP.c)
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801DC29C (-GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v9; // rcx
  HMONITOR v10; // rax
  LPVOID v11; // rdx
  unsigned int v13; // [rsp+20h] [rbp-50h] BYREF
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
      v13 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 48LL))(v6, &v13) >= 0 )
      {
        for ( i = 0; i < v13; ++i )
        {
          v8 = *(_QWORD *)this;
          pv = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 40LL))(v8, i, &pv) >= 0 )
          {
            v9 = *(_QWORD *)this;
            rc = 0LL;
            if ( !(*(unsigned int (__fastcall **)(__int64, LPVOID, RECT *))(*(_QWORD *)v9 + 56LL))(v9, pv, &rc) )
            {
              v10 = MonitorFromRect(&rc, 1u);
              if ( v10 )
              {
                memset(&mi, 0, sizeof(mi));
                mi.cbSize = 40;
                GetMonitorInfoW(v10, &mi);
                if ( (mi.dwFlags & 1) != 0 )
                {
                  CoTaskMemFree(*a2);
                  v11 = pv;
                  *a2 = 0LL;
                  v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, LPVOID *))(**(_QWORD **)this + 32LL))(
                         *(_QWORD *)this,
                         v11,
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
