/*
 * XREFs of ?s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x1800DFD50
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x1800DFD84 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::s_ResetImagesCB(CTranscodedImage *p, _BOOL8 pData)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( p )
    CTranscodedImage::DeleteFileW(p, pData);
  LOBYTE(v2) = p != 0LL;
  return v2;
}
