/*
 * XREFs of ?GetImageForPrimaryMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@XZ @ 0x18055FF84
 * Callers:
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x180560C50 (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NXZ @ 0x1805609AC (-IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NXZ.c)
 */

struct CTranscodedImage *__fastcall CMultimonWallpaperState::GetImageForPrimaryMonitor(HDPA *this)
{
  HDPA v1; // rax
  __int64 v2; // rbx
  unsigned int v4; // ebp
  unsigned int v5; // edi
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rax
  CMultimonWallpaperState::CMultimonWallpaperEntry *v7; // rsi

  v1 = *this;
  v2 = 0LL;
  if ( *this )
  {
    v4 = *(_DWORD *)v1;
    v5 = 0;
    if ( *(_DWORD *)v1 )
    {
      while ( 1 )
      {
        Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(*this, v5);
        v7 = Ptr;
        if ( Ptr )
        {
          if ( CMultimonWallpaperState::CMultimonWallpaperEntry::IsMonitorPrimary(Ptr) )
            break;
        }
        if ( ++v5 >= v4 )
          return (struct CTranscodedImage *)v2;
      }
      return v7;
    }
  }
  return (struct CTranscodedImage *)v2;
}
