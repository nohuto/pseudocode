/*
 * XREFs of ??0CTranscodedImage@@QEAA@H@Z
 * Callers:
 *     ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 * Callees:
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z
 *     ?_InitTranscodedDataRegValueName@CTranscodedImage@@IEAAJXZ
 */

// Hidden C++ exception states: #wind=2
CTranscodedImage *__fastcall CTranscodedImage::CTranscodedImage(CTranscodedImage *this, int a2)
{
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)((char *)this + 564) = 0LL;
  *((_BYTE *)this + 572) = 0;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_WORD *)this + 296) = 0;
  *(_QWORD *)((char *)this + 596) = 0LL;
  *((_WORD *)this + 20) = 0;
  *((_DWORD *)this + 140) = 0;
  *(_QWORD *)this = &CTranscodedImage::`vftable';
  *((_DWORD *)this + 152) = a2;
  *(_QWORD *)((char *)this + 1452) = 0LL;
  *((_WORD *)this + 730) = 0;
  *((_QWORD *)this + 183) = 0LL;
  *((_QWORD *)this + 184) = 0LL;
  *((_QWORD *)this + 185) = 0LL;
  CTranscodedImage::_GetTranscodedImagePath(a2, (unsigned __int16 *)this + 306);
  CTranscodedImage::_InitTranscodedDataRegValueName(this);
  *((_WORD *)this + 598) = 0;
  return this;
}
