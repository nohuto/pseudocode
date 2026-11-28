/*
 * XREFs of ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x18017B294
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18017AEB0 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010A308 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x18017B0AA (-_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     CfSetThreadExplicitHydrationMode @ 0x18017D996 (CfSetThreadExplicitHydrationMode.c)
 *     ??1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ @ 0x18052ED90 (--1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180532D70 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x1805EC1F4 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x1805ED414 (-PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 */

char __fastcall CSlideshowWorker::_SendImages(CSlideshowWorker *this, char *a2)
{
  CSlideshowWorker *v2; // r15
  int v4; // ebx
  int updated; // eax
  int v6; // ecx
  SIZE_T v7; // rax
  unsigned int v8; // r9d
  int NextWallpaper; // edi
  int i; // r12d
  int v11; // ecx
  int v12; // eax
  CSlideshowWorker *v13; // rcx
  unsigned int v14; // r9d
  int j; // ebx
  HWND WindowW; // rax
  int v18; // [rsp+20h] [rbp-E0h]
  int v19; // [rsp+20h] [rbp-E0h]
  char v20[4]; // [rsp+24h] [rbp-DCh] BYREF
  int v21; // [rsp+28h] [rbp-D8h]
  _BYTE lpMem[20]; // [rsp+2Ch] [rbp-D4h] BYREF
  unsigned __int16 v23[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v24[264]; // [rsp+250h] [rbp+150h] BYREF

  v2 = this;
  LOBYTE(this) = 1;
  CfSetThreadExplicitHydrationMode(this);
  StringCchCopyW((char *)v23, 260LL, a2);
  v4 = 0;
  updated = UpdateWallpaperTransition(8LL);
  v6 = v18;
  if ( updated < 0 )
    v6 = 1;
  v19 = v6;
  v21 = v6;
  v7 = 532LL * v6;
  memset(lpMem, 0, sizeof(lpMem));
  if ( !is_mul_ok(v6, 0x214uLL) )
    v7 = -1LL;
  *(_QWORD *)&lpMem[12] = operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  if ( *(_QWORD *)&lpMem[12] )
  {
    NextWallpaper = CSlideshowWorker::_GetNextWallpaper(v2, v23, (unsigned __int16 *)v2 + 36, v8);
    for ( i = 1; NextWallpaper >= 0; ++i )
    {
      if ( v4 >= v19 )
        break;
      v11 = (unsigned __int8)CSlideshowWorker::_AddImageEntry(
                               (CSlideshowWorker *)v4,
                               (char *)v2 + 72,
                               (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)(*(_QWORD *)&lpMem[12] + 532LL * v4));
      v12 = v4 + 1;
      if ( !v11 )
        v12 = v4;
      v4 = v12;
      if ( v12 < v19 )
      {
        if ( i == v19 + 10 )
        {
          NextWallpaper = StringCchCopyW((char *)v2 + 72, 260LL, (char *)v23);
          if ( NextWallpaper >= 0 )
          {
            while ( v4 < v19 )
              CSlideshowWorker::_AddImageEntry(
                v13,
                (char *)v23,
                (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)(*(_QWORD *)&lpMem[12] + 532LL * v4++));
          }
        }
        else
        {
          if ( v11 )
            StringCchCopyW((char *)v23, 260LL, (char *)v2 + 72);
          NextWallpaper = StringCchCopyW((char *)v24, 260LL, (char *)v2 + 72);
          if ( NextWallpaper >= 0 )
            NextWallpaper = CSlideshowWorker::_GetNextWallpaper(v2, v24, (unsigned __int16 *)v2 + 36, v14);
        }
      }
    }
    UpdateWallpaperTransition(6LL);
    if ( *((_QWORD *)v2 + 75) )
    {
      for ( j = v21 - 1; j >= *(int *)lpMem; --j )
        CWallpaperCollection::PushUnusedImage(
          *((CWallpaperCollection **)v2 + 75),
          (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)(*(_QWORD *)&lpMem[12] + 532LL * j));
    }
    CZeroInitNew::operator delete(*(void **)&lpMem[12]);
    if ( lpMem[5] )
    {
      WindowW = FindWindowW(
                  L"WorkerW",
                  L"Microsoft-Windows-CDesktopAppSpaceElement-4BF42B71-EA88-489E-917F-495A116C3596");
      if ( WindowW )
        SendMessageW(WindowW, 0x1Au, 0x14uLL, 0LL);
    }
  }
  EnableExplicitPlaceholderHydrationMode::~EnableExplicitPlaceholderHydrationMode((EnableExplicitPlaceholderHydrationMode *)v20);
  return 1;
}
