/*
 * XREFs of _std::vector_std::shared_ptr_WallpaperVisual__std::allocator_std::shared_ptr_WallpaperVisual_____::_Emplace_reallocate_std::shared_ptr_WallpaperVisual____::_1_::catch$6 @ 0x18015D6A9
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x180151678 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV-$share.c)
 *     ?deallocate@?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@std@@QEAAXQEAV?$shared_ptr@VWallpaperVisual@@@2@_K@Z @ 0x1801569F8 (-deallocate@-$allocator@V-$shared_ptr@VWallpaperVisual@@@std@@@std@@QEAAXQEAV-$shared_ptr@VWallp.c)
 *     _CxxThrowException_0 @ 0x1801690A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::shared_ptr_WallpaperVisual__std::allocator_std::shared_ptr_WallpaperVisual_____::_Emplace_reallocate_std::shared_ptr_WallpaperVisual____::_1_::catch_6(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(*(_QWORD *)(a2 + 112), *(_QWORD *)(a2 + 136));
  std::allocator<std::shared_ptr<WallpaperVisual>>::deallocate(v3, *(void **)(a2 + 32), *(_QWORD *)(a2 + 120));
  throw;
}
