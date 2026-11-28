/*
 * XREFs of ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x18017651A
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x18055EF70 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x18002C89C (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800717AC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800BBF30 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z @ 0x180562DC8 (-_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@P.c)
 */

__int64 __fastcall CMultimonWallpaperState::UpdateNextMonitor(__int64 a1, int *a2, int a3, char a4)
{
  unsigned int ImageOrientation; // esi
  unsigned int v8; // r15d
  char *v9; // rbp
  int NextMonitor; // ebx
  unsigned int v11; // esi
  CTranscodedImage *Ptr; // rax
  int v13; // eax
  int v15; // [rsp+28h] [rbp-20h]
  int v16; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ImageOrientation = 0;
  if ( (unsigned int)(a3 - 3) <= 1 )
    ImageOrientation = CMultimonWallpaperState::GetImageOrientation(a1, a2, 0);
  v8 = *(_DWORD *)(a1 + 324);
  v9 = (char *)a2 + 10;
  NextMonitor = CMultimonWallpaperState::_GetNextMonitor(a1, v8, ImageOrientation, 0LL, v9, a4);
  if ( NextMonitor < 0 )
  {
    LOBYTE(v15) = a4;
    NextMonitor = CMultimonWallpaperState::_GetNextMonitor(a1, v8, ImageOrientation, 1LL, v9, v15);
    if ( NextMonitor < 0 )
    {
      LOBYTE(v16) = a4;
      NextMonitor = CMultimonWallpaperState::_GetNextMonitor(a1, v8, ImageOrientation, 2LL, v9, v16);
    }
  }
  v11 = -2147467259;
  if ( NextMonitor >= 0 )
  {
    Ptr = (CTranscodedImage *)DPA_GetPtr(*(HDPA *)a1, NextMonitor);
    v13 = CTranscodedImage::Init(Ptr, v9, 0, 0);
    v11 = v13;
    if ( v13 >= 0 )
    {
      *((_DWORD *)DPA_GetPtr(*(HDPA *)a1, NextMonitor) + 372) = 0;
      *(_DWORD *)(a1 + 324) = NextMonitor;
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", NextMonitor);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x88F,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v13);
    }
  }
  return v11;
}
