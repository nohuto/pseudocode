/*
 * XREFs of ?FinalRelease@CCachedVisualImage@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CCachedVisualImage::FinalRelease(CCachedVisualImage::CCachedTarget ***this)
{
  std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::clear(this + 24);
  ((void (__fastcall *)(CCachedVisualImage::CCachedTarget ***))(*this)[8])(this);
}
