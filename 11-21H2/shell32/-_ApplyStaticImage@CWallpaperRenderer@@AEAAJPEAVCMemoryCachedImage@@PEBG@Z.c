/*
 * XREFs of ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x18056196C
 * Callers:
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x180561490 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 * Callees:
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x180054AEC (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006EDEC (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CWallpaperRenderer::_ApplyStaticImage(
        CWallpaperRenderer *this,
        struct CMemoryCachedImage *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // r11
  int v5; // eax
  unsigned int v6; // ebx
  char v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a3;
  LOBYTE(a3) = *a3 == 0;
  v8 = 1;
  v5 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, const unsigned __int16 *, const unsigned __int16 *, _QWORD, char))(*(_QWORD *)a2 + 8LL))(
         a2,
         v3,
         a3,
         0LL,
         v8);
  v6 = v5;
  if ( v5 >= 0 )
    CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1310,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v5);
  CWallpaperRenderer::Invalidate(this, 1, 0);
  return v6;
}
