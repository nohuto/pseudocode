/*
 * XREFs of _std::vector_std::shared_ptr_WallpaperSurface__std::allocator_std::shared_ptr_WallpaperSurface_____::_Emplace_reallocate_std::shared_ptr_WallpaperSurface__const_&__::_1_::catch$0 @ 0x180150FAD
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x180150E68 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV-$share.c)
 *     ?deallocate@?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@std@@QEAAXQEAV?$shared_ptr@VWallpaperVisual@@@2@_K@Z @ 0x1801561E8 (-deallocate@-$allocator@V-$shared_ptr@VWallpaperVisual@@@std@@@std@@QEAAXQEAV-$shared_ptr@VWallp.c)
 *     _CxxThrowException_0 @ 0x180168BB0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::shared_ptr_WallpaperSurface__std::allocator_std::shared_ptr_WallpaperSurface_____::_Emplace_reallocate_std::shared_ptr_WallpaperSurface__const____::_1_::catch_0(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(a2[14], a2[17]);
  std::allocator<std::shared_ptr<WallpaperVisual>>::deallocate(v3, a2[4], a2[15]);
  throw;
}
