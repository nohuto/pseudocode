/*
 * XREFs of ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800BC3F4
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800BBE40 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1806039B4 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x180605E78 (-_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z.c)
 * Callees:
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x180087100 (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180605A98 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z @ 0x180607284 (-_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z.c)
 */

void __fastcall CWallpaperRenderer::_UpdateImageColorizationColorHelper(CWallpaperRenderer *this)
{
  int CurrentColorizationImages; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_QWORD *)this && CAutoColorization::s_AutoColorEnabled() )
  {
    CurrentColorizationImages = CWallpaperRenderer::_GetCurrentColorizationImages(
                                  this,
                                  (struct CMemoryCachedImage ***)&hMem,
                                  &v5);
    if ( CurrentColorizationImages >= 0 )
    {
      CAutoColorization::UpdateImageColorizationColor(
        *(CAutoColorization **)this,
        (struct CMemoryCachedImage **)hMem,
        v5);
      LocalFree(hMem);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1CCF,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)CurrentColorizationImages,
        v3);
    }
  }
}
