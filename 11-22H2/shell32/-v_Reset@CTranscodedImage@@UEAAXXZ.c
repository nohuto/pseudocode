/*
 * XREFs of ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x1801569E0
 * Callers:
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ @ 0x1800DE108 (-InitFromCache@CTranscodedImage@@QEAAJXZ.c)
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x1800DFD84 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x180154250 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x180150E68 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV-$share.c)
 *     ?DeleteHDRFiles@CTranscodedImage@@QEAAJXZ @ 0x180151DA0 (-DeleteHDRFiles@CTranscodedImage@@QEAAJXZ.c)
 */

void __fastcall CTranscodedImage::v_Reset(CTranscodedImage *this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(
    *((_QWORD *)this + 183),
    *((_QWORD *)this + 184));
  *((_QWORD *)this + 184) = *((_QWORD *)this + 183);
  v2 = CTranscodedImage::DeleteHDRFiles(this);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x307,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v2);
  *((_DWORD *)this + 363) = 0;
  *((_DWORD *)this + 364) = 0;
  *((_WORD *)this + 730) = 0;
  CMemoryCachedImage::Reset(this);
}
