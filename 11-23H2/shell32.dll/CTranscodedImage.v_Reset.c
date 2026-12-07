/*
 * XREFs of ?v_Reset@CTranscodedImage@@UEAAXXZ
 * Callers:
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DeleteHDRFiles@CTranscodedImage@@QEAAJXZ
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ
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
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      775LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v2);
  }
  *((_DWORD *)this + 363) = 0;
  *((_DWORD *)this + 364) = 0;
  *((_WORD *)this + 730) = 0;
  CMemoryCachedImage::Reset(this);
}
