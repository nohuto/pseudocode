/*
 * XREFs of ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800BC810
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180054440 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800BBF30 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?Init@CResolutionSpecificMemoryCachedImage@@QEAAJPEBGW4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1800EC828 (-Init@CResolutionSpecificMemoryCachedImage@@QEAAJPEBGW4DESKTOP_WALLPAPER_POSITION@@_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x18006FCDC (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x18006FD34 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800BC8CC (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Clone@CMemoryCachedImage@@IEAAJXZ @ 0x180561B80 (-_Clone@CMemoryCachedImage@@IEAAJXZ.c)
 *     ?_RestoreFromClone@CMemoryCachedImage@@IEAAXXZ @ 0x18056334C (-_RestoreFromClone@CMemoryCachedImage@@IEAAXXZ.c)
 */

__int64 __fastcall CMemoryCachedImage::Init(CMemoryCachedImage *this, char *a2, char a3, __int64 a4, bool a5)
{
  int v8; // eax
  unsigned int v9; // edi
  void (__fastcall ***v10)(_QWORD, __int64); // rcx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_WORD *)this + 20) && !a3 )
    CMemoryCachedImage::_Clone(this);
  if ( a5 && (v8 = CMemoryCachedImage::_ValidateImageFile(this, (PCWSTR)a2), v9 = v8, v8 < 0) )
  {
    v12 = 187LL;
  }
  else
  {
    v8 = StringCchCopyW((char *)this + 40, 260LL, a2);
    v9 = v8;
    if ( v8 >= 0 )
    {
      *((_BYTE *)this + 608) = 1;
      *((_BYTE *)this + 584) = 0;
      SafeRelease<CAutoColorImageData>((CAutoColorImageData **)this + 75);
      v10 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 72);
      if ( v10 )
        (**v10)(v10, 1LL);
      *((_QWORD *)this + 72) = 0LL;
      return v9;
    }
    v12 = 189LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v12,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v8);
  CMemoryCachedImage::Reset(this);
  if ( !a3 )
    CMemoryCachedImage::_RestoreFromClone(this);
  return v9;
}
