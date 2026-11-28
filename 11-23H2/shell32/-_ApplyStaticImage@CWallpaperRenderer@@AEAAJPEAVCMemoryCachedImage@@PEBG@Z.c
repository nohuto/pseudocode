/*
 * XREFs of ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x180605E78
 * Callers:
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x18060599C (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 * Callees:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180083D14 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800BC3F4 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
    CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1616,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v6);
  CWallpaperRenderer::Invalidate(this, 1, 0);
  return v7;
}
