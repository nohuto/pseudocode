/*
 * XREFs of ?deallocate@?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@std@@QEAAXQEAV?$shared_ptr@VWallpaperVisual@@@2@_K@Z @ 0x1801561E8
 * Callers:
 *     _std::vector_std::shared_ptr_WallpaperSurface__std::allocator_std::shared_ptr_WallpaperSurface_____::_Emplace_reallocate_std::shared_ptr_WallpaperSurface__const_&__::_1_::catch$0 @ 0x180150FAD (_std--vector_std--shared_ptr_WallpaperSurface__std--allocator_std--shared_ptr_WallpaperSurface__.c)
 *     _std::vector_std::shared_ptr_WallpaperVisual__std::allocator_std::shared_ptr_WallpaperVisual_____::_Emplace_reallocate_std::shared_ptr_WallpaperVisual____::_1_::catch$6 @ 0x18015D1B1 (_std--vector_std--shared_ptr_WallpaperVisual__std--allocator_std--shared_ptr_WallpaperVisual____.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::shared_ptr<WallpaperVisual>>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 16 * a3);
}
