/*
 * XREFs of ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z
 * Callers:
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWallpaperRenderer::_ApplyStaticImage(
        CWallpaperRenderer *this,
        struct CMemoryCachedImage *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  const unsigned __int16 *v4; // r11
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a3;
  LOBYTE(a3) = *a3 == 0;
  LOBYTE(a4) = 1;
  v6 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, const unsigned __int16 *, const unsigned __int16 *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         v4,
         a3,
         a4);
  v7 = v6;
  if ( v6 >= 0 )
  {
    CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5654LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v6);
  }
  CWallpaperRenderer::Invalidate(this, 1, 0);
  return v7;
}
