/*
 * XREFs of ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ??1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
 *     __security_check_cookie
 *     CfSetThreadExplicitHydrationMode
 */

char __fastcall CSlideshowWorker::_SendImages(CSlideshowWorker *this, char *a2)
{
  int v4; // ebx
  int updated; // eax
  int v6; // ecx
  SIZE_T v7; // rax
  int v8; // r9d
  int NextWallpaper; // edi
  int i; // r12d
  int v11; // ecx
  int v12; // eax
  CSlideshowWorker *v13; // rcx
  int v14; // r9d
  int j; // ebx
  HWND WindowW; // rax
  int v18; // [rsp+20h] [rbp-E0h] BYREF
  char v19[4]; // [rsp+24h] [rbp-DCh] BYREF
  _DWORD v20[6]; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 v21[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v22[264]; // [rsp+250h] [rbp+150h] BYREF

  CfSetThreadExplicitHydrationMode(1);
  StringCchCopyW((char *)v21, 260LL, a2);
  v4 = 0;
  updated = UpdateWallpaperTransition(8, (LPARAM)&v18);
  v6 = v18;
  if ( updated < 0 )
  {
    v6 = 1;
  }
  v18 = v6;
  v20[0] = v6;
  v7 = 532LL * v6;
  memset(&v20[1], 0, 20);
  if ( !is_mul_ok(v6, 0x214uLL) )
  {
    v7 = -1LL;
  }
  *(_QWORD *)&v20[4] = operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  if ( *(_QWORD *)&v20[4] )
  {
    NextWallpaper = CSlideshowWorker::_GetNextWallpaper(this, v21, (char *)this + 72, v8);
    for ( i = 1; NextWallpaper >= 0; ++i )
    {
      if ( v4 >= v18 )
      {
        break;
      }
      v11 = (unsigned __int8)CSlideshowWorker::_AddImageEntry(
                               (CSlideshowWorker *)v4,
                               (char *)this + 72,
                               (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)(*(_QWORD *)&v20[4] + 532LL * v4));
      v12 = v4 + 1;
      if ( !v11 )
      {
        v12 = v4;
      }
      v4 = v12;
      if ( v12 < v18 )
      {
        if ( i == v18 + 10 )
        {
          NextWallpaper = StringCchCopyW((char *)this + 72, 260LL, (char *)v21);
          if ( NextWallpaper >= 0 )
          {
            while ( v4 < v18 )
            {
              CSlideshowWorker::_AddImageEntry(
                v13,
                (char *)v21,
                (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)(*(_QWORD *)&v20[4] + 532LL * v4++));
            }
          }
        }
        else
        {
          if ( v11 )
          {
            StringCchCopyW((char *)v21, 260LL, (char *)this + 72);
          }
          NextWallpaper = StringCchCopyW((char *)v22, 260LL, (char *)this + 72);
          if ( NextWallpaper >= 0 )
          {
            NextWallpaper = CSlideshowWorker::_GetNextWallpaper(this, v22, (char *)this + 72, v14);
          }
        }
      }
    }
    UpdateWallpaperTransition(6, (LPARAM)v20);
    if ( *((_QWORD *)this + 75) )
    {
      for ( j = v20[0] - 1; j >= v20[1]; --j )
      {
        CWallpaperCollection::PushUnusedImage(
          *((HDPA **)this + 75),
          (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)(*(_QWORD *)&v20[4] + 532LL * j));
      }
    }
    CZeroInitNew::operator delete(*(void **)&v20[4]);
    if ( BYTE1(v20[2]) )
    {
      WindowW = FindWindowW(
                  L"WorkerW",
                  L"Microsoft-Windows-CDesktopAppSpaceElement-4BF42B71-EA88-489E-917F-495A116C3596");
      if ( WindowW )
      {
        SendMessageW(WindowW, 0x1Au, 0x14uLL, 0LL);
      }
    }
  }
  EnableExplicitPlaceholderHydrationMode::~EnableExplicitPlaceholderHydrationMode((EnableExplicitPlaceholderHydrationMode *)v19);
  return 1;
}
