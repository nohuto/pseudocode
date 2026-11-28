/*
 * XREFs of ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ @ 0x1800C41B8
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C40A0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z @ 0x180155C8C (-ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z.c)
 */

void __fastcall CWallpaperRenderer::ReleaseResolutionIndependentImageResources(CWallpaperRenderer *this)
{
  _DWORD **v1; // rax
  int v3; // ebx
  INT_PTR v4; // rdi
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
            CMemoryCachedImage::ReleaseImageResources(Ptr, 0);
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
      CMemoryCachedImage::ReleaseImageResources(v6, 0);
  }
}
