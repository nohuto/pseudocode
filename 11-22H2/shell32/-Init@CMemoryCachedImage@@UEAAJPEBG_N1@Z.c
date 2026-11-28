/*
 * XREFs of ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z @ 0x180153EE0
 * Callers:
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ @ 0x1800DE108 (-InitFromCache@CTranscodedImage@@QEAAJXZ.c)
 *     ?Init@CResolutionSpecificMemoryCachedImage@@QEAAJPEBGW4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1800E189C (-Init@CResolutionSpecificMemoryCachedImage@@QEAAJPEBGW4DESKTOP_WALLPAPER_POSITION@@_N@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x180154250 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 * Callees:
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800795A4 (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x1800DF61C (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801C9DC8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall CMemoryCachedImage::Init(CMemoryCachedImage *this, unsigned __int16 *a2, char a3)
{
  int v6; // edi
  char v7; // r11
  unsigned __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = StringCchLengthW(a2, 0x104uLL, v9);
  if ( v6 < 0 || v7 && (v6 = CMemoryCachedImage::_ValidateImageFile(this, a2), v6 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDB,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v6);
    if ( a3 )
      (*(void (__fastcall **)(CMemoryCachedImage *))(*(_QWORD *)this + 8LL))(this);
  }
  else
  {
    StringCchCopyW((char *)this + 40, 260LL, (char *)a2);
    *((_BYTE *)this + 592) = 1;
    *((_BYTE *)this + 572) = 0;
    SafeRelease<CAutoColorImageData>((CAutoColorImageData **)this + 73);
  }
  return (unsigned int)v6;
}
