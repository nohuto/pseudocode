/*
 * XREFs of ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z
 * Callers:
 *     ?Init@CResolutionSpecificMemoryCachedImage@@QEAAJPEBGW4DESKTOP_WALLPAPER_POSITION@@_N@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ
 * Callees:
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMemoryCachedImage::Init(CMemoryCachedImage *this, unsigned __int16 *a2, char a3)
{
  int v6; // edi
  char v7; // r11
  unsigned __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = StringCchLengthW(a2, 0x104uLL, v9);
  if ( v6 < 0 || v7 && (v6 = CMemoryCachedImage::_ValidateImageFile(this, (char *)a2), v6 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      219LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v6);
    if ( a3 )
    {
      (*(void (__fastcall **)(CMemoryCachedImage *))(*(_QWORD *)this + 8LL))(this);
    }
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
