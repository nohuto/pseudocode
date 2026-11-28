/*
 * XREFs of ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800858E0
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VWallpaperSurface@@@std@@@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VWallpaperSurface@@@1@QEAV21@AEBV21@@Z @ 0x180150EA8 (--$_Emplace_reallocate@AEBV-$shared_ptr@VWallpaperSurface@@@std@@@-$vector@V-$shared_ptr@VWallpa.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VWallpaperVisual@@@std@@@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VWallpaperVisual@@@1@QEAV21@$$QEAV21@@Z @ 0x18015D09C (--$_Emplace_reallocate@V-$shared_ptr@VWallpaperVisual@@@std@@@-$vector@V-$shared_ptr@VWallpaperV.c)
 *     ??$_Emplace_reallocate@AEBV?$weak_ptr@VCompositionDevice@@@std@@@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@QEAAPEAV?$weak_ptr@VCompositionDevice@@@1@QEAV21@AEBV21@@Z @ 0x18015F5A4 (--$_Emplace_reallocate@AEBV-$weak_ptr@VCompositionDevice@@@std@@@-$vector@V-$weak_ptr@VCompositi.c)
 *     ??$_Emplace_reallocate@V?$weak_ptr@VCompositionDevice@@@std@@@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@QEAAPEAV?$weak_ptr@VCompositionDevice@@@1@QEAV21@$$QEAV21@@Z @ 0x18015F6C8 (--$_Emplace_reallocate@V-$weak_ptr@VCompositionDevice@@@std@@@-$vector@V-$weak_ptr@VCompositionD.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180251BEC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Get_size_of_n<16>(unsigned __int64 a1)
{
  if ( a1 > 0xFFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  return 16 * a1;
}
