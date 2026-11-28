/*
 * XREFs of ??0CMemoryCachedImage@@QEAA@XZ @ 0x180070648
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800541C0 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x1800704D8 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?_Clone@CMemoryCachedImage@@IEAAJXZ @ 0x180561B80 (-_Clone@CMemoryCachedImage@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

CMemoryCachedImage *__fastcall CMemoryCachedImage::CMemoryCachedImage(CMemoryCachedImage *this)
{
  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)((char *)this + 564) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_BYTE *)this + 584) = 0;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_WORD *)this + 304) = 0;
  *(_QWORD *)((char *)this + 612) = 0LL;
  *((_WORD *)this + 20) = 0;
  *((_DWORD *)this + 140) = 0;
  return this;
}
