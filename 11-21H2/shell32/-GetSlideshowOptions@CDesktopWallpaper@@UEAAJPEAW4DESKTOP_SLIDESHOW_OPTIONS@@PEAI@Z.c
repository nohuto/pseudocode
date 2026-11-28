/*
 * XREFs of ?GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x18055A710
 * Callers:
 *     ?_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x18055DC94 (-_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800AC838 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18017B6A4 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1805EE668 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopWallpaper::GetSlideshowOptions(
        CDesktopWallpaper *this,
        enum DESKTOP_SLIDESHOW_OPTIONS *a2,
        unsigned int *a3)
{
  int Interval; // ebx
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-30h] BYREF
  int v9; // [rsp+24h] [rbp-2Ch]
  int v10; // [rsp+28h] [rbp-28h]
  CFileSource *v11; // [rsp+30h] [rbp-20h]
  int v12; // [rsp+38h] [rbp-18h]
  int v13; // [rsp+3Ch] [rbp-14h]
  int v14; // [rsp+40h] [rbp-10h]
  unsigned int v15; // [rsp+68h] [rbp+18h] BYREF

  Interval = -2147467261;
  if ( a2 && a3 )
  {
    v6 = *((_QWORD *)this + 129);
    if ( v6 && (*(_BYTE *)v6 & 0x10) != 0 )
    {
      *(_DWORD *)a2 = *(_DWORD *)(v6 + 48);
      *a3 = *(_DWORD *)(v6 + 52);
      return 0;
    }
    else
    {
      *(_DWORD *)a2 = 0;
      *a3 = 0;
      v8 = 1800000;
      v9 = 0;
      v10 = 1000;
      v11 = 0LL;
      v12 = 0;
      v13 = 0;
      v14 = 0;
      Interval = CSlideshowSettings::Load((CSlideshowSettings *)&v8, 0);
      if ( Interval >= 0 )
      {
        Interval = CSlideshowSettings::GetInterval((CSlideshowSettings *)&v8, &v15);
        if ( Interval >= 0 )
        {
          *a3 = v15;
          Interval = 0;
          if ( v9 )
            *(_DWORD *)a2 = 1;
        }
      }
      if ( v11 )
        CFileSource::Release(v11);
    }
  }
  return (unsigned int)Interval;
}
