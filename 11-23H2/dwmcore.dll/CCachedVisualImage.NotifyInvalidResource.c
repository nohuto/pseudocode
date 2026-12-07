/*
 * XREFs of ?NotifyInvalidResource@CCachedVisualImage@@UEAAXPEBVIDeviceResource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CCachedVisualImage::NotifyInvalidResource(
        CCachedVisualImage::CCachedTarget ***this,
        const struct IDeviceResource *a2)
{
  std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::clear(this + 13);
  ((void (__fastcall *)(char *, _QWORD, _QWORD))(*(this - 11))[9])((char *)this - 88, 0LL, 0LL);
}
