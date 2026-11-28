/*
 * XREFs of ?_FlagImagesForRetranscode@CWallpaperRenderer@@AEAAXXZ @ 0x180562AE8
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800A3B4C (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 */

void __fastcall CWallpaperRenderer::_FlagImagesForRetranscode(CWallpaperRenderer *this)
{
  _DWORD **v1; // rax
  int v3; // ebx
  INT_PTR v4; // rdi
  _BYTE *Ptr; // rax
  __int64 v6; // rax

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
          Ptr = DPA_GetPtr(**((HDPA **)this + 2), v4);
          if ( Ptr && *((_WORD *)Ptr + 20) )
            Ptr[1476] = 1;
          --v4;
          --v3;
        }
        while ( v3 >= 0 );
      }
    }
  }
  v6 = *((_QWORD *)this + 1);
  if ( v6 )
  {
    if ( *(_WORD *)(v6 + 40) )
      *(_BYTE *)(v6 + 1476) = 1;
  }
}
