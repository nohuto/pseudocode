/*
 * XREFs of ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ @ 0x18006EC3C
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006EAC0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ @ 0x18006FD4C (-ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 */

void __fastcall CWallpaperRenderer::ReleaseResolutionIndependentImageResources(CWallpaperRenderer *this)
{
  _DWORD **v1; // rax
  int v3; // ebx
  INT_PTR v4; // rsi
  CMemoryCachedImage *Ptr; // rax
  CMemoryCachedImage *v6; // rcx

  v1 = (_DWORD **)*((_QWORD *)this + 2);
  if ( v1 )
  {
    if ( *v1 )
    {
      v3 = **v1 - 1;
      if ( v3 >= 0 )
      {
        v4 = v3;
        do
        {
          Ptr = (CMemoryCachedImage *)DPA_GetPtr(**((HDPA **)this + 2), v4);
          if ( Ptr && *((_WORD *)Ptr + 20) )
            CMemoryCachedImage::ReleaseImageResources(Ptr);
          --v4;
          --v3;
        }
        while ( v3 >= 0 );
      }
    }
  }
  v6 = (CMemoryCachedImage *)*((_QWORD *)this + 1);
  if ( v6 )
  {
    if ( *((_WORD *)v6 + 20) )
      CMemoryCachedImage::ReleaseImageResources(v6);
  }
}
