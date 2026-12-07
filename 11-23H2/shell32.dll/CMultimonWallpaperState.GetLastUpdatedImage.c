/*
 * XREFs of ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z
 * Callers:
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z
 * Callees:
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z
 *     DPA_GetPtr
 */

struct CTranscodedImage *__fastcall CMultimonWallpaperState::GetLastUpdatedImage(
        CMultimonWallpaperState *this,
        char a2)
{
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rcx
  int v5; // ebp
  char v6; // si
  int v7; // ebx
  PVOID v8; // rax

  Ptr = 0LL;
  v5 = *((_DWORD *)this + 87);
  if ( v5 >= 0 )
  {
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(*(HDPA *)this, *((int *)this + 87));
    if ( Ptr )
    {
      if ( CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(Ptr, a2) )
      {
        v6 = 0;
        v7 = v5;
        while ( 1 )
        {
          if ( ++v7 >= (int)CDSA_Base<int>::GetItemCount((unsigned int **)this) )
          {
            v7 = 0;
          }
          v8 = DPA_GetPtr(*(HDPA *)this, v7);
          if ( CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry(
                 (__int64)v8,
                 3,
                 &pszStart,
                 *((_DWORD *)this + 86),
                 0) )
          {
            v6 = 1;
          }
          if ( v7 == v5 )
          {
            break;
          }
          if ( v6 )
          {
            goto LABEL_13;
          }
        }
        if ( !v6 )
        {
          return 0LL;
        }
LABEL_13:
        if ( v7 >= 0 )
        {
          return (struct CTranscodedImage *)DPA_GetPtr(*(HDPA *)this, v7);
        }
        return 0LL;
      }
    }
  }
  return Ptr;
}
