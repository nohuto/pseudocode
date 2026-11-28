/*
 * XREFs of ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x1800EA464
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x1800334EC (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x1800EA430 (-s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x18055F460 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x18006FCDC (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?_ClearTranscodedImageData@CTranscodedImage@@IEAAJXZ @ 0x1800EA4DC (-_ClearTranscodedImageData@CTranscodedImage@@IEAAJXZ.c)
 */

__int64 __fastcall CTranscodedImage::DeleteFileW(WCHAR *this)
{
  unsigned int Error; // edi
  const WCHAR *v3; // rsi

  Error = 1;
  if ( *((int *)this + 156) >= 0 )
  {
    v3 = this + 314;
    if ( PathFileExistsW(this + 314) )
    {
      if ( DeleteFileW(v3) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    CTranscodedImage::_ClearTranscodedImageData((CTranscodedImage *)this);
    *((_DWORD *)this + 368) = 0;
    *((_DWORD *)this + 367) = 0;
  }
  CMemoryCachedImage::Reset((CMemoryCachedImage *)this);
  return Error;
}
