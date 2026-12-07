/*
 * XREFs of ??_GCRegion@@QEAAPEAXI@Z
 * Callers:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCRegion@@U?$default_delete@VCRegion@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCRegion@@U?$default_delete@VCRegion@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCRegion@@U?$default_delete@VCRegion@@@std@@@std@@@0@@Z
 *     ??1CLegacyRenderTarget@@MEAA@XZ
 *     ??1CPrimitiveGroupDrawListGenerator@@EEAA@XZ
 *     ?_Destroy@?$_Ref_count_obj2@VCRegion@@@std@@EEAAXXZ
 *     ?EnsureDXGIOutput@CLegacyRenderTarget@@IEAAJXZ
 *     ?GetContentRegion@CPrimitiveGroupDrawListGenerator@@QEAAPEBVCRegion@@XZ
 *     ?Initialize@CDDisplaySwapChain@@IEAAJXZ
 *     ?PrepareData@CMegaRect@@QEAAJAEAV?$vector@EV?$allocator@E@std@@@std@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

void **__fastcall CRegion::`scalar deleting destructor'(void **this, char a2)
{
  FastRegion::CRegion::FreeMemory(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
