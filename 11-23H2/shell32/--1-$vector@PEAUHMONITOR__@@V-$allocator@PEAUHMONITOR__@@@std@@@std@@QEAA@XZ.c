/*
 * XREFs of ??1?$vector@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@QEAA@XZ @ 0x18015D8B8
 * Callers:
 *     _CCompositionWallpaperWindow::_CreateWallpaperVisuals_::_1_::dtor$0 @ 0x18015EF96 (_CCompositionWallpaperWindow--_CreateWallpaperVisuals_--_1_--dtor$0.c)
 *     _CCompositionWallpaperWindow::_CreateWallpaperVisuals_::_1_::dtor$1 @ 0x18015EFA2 (_CCompositionWallpaperWindow--_CreateWallpaperVisuals_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<HMONITOR__ *>::~vector<HMONITOR__ *>(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
