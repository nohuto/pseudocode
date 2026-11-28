/*
 * XREFs of ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x1800DFD84
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180057DB0 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x1800DFD50 (-s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1806048C4 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?_ClearTranscodedImageData@CTranscodedImage@@IEAAJXZ @ 0x1800DFDEC (-_ClearTranscodedImageData@CTranscodedImage@@IEAAJXZ.c)
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x1801569E0 (-v_Reset@CTranscodedImage@@UEAAXXZ.c)
 */

__int64 __fastcall CTranscodedImage::DeleteFileW(WCHAR *this)
{
  unsigned int Error; // edi
  const WCHAR *v3; // rsi

  Error = 1;
  if ( *((int *)this + 152) >= 0 )
  {
    v3 = this + 306;
    if ( PathFileExistsW(this + 306) )
    {
      if ( DeleteFileW(v3) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    CTranscodedImage::_ClearTranscodedImageData((CTranscodedImage *)this);
  }
  CTranscodedImage::v_Reset((CTranscodedImage *)this);
  return Error;
}
