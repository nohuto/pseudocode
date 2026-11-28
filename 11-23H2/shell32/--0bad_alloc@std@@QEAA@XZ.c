/*
 * XREFs of ??0bad_alloc@std@@QEAA@XZ @ 0x18024DD70
 * Callers:
 *     ?Initialize@Wallpaper2@@AEAAXXZ @ 0x1800BFF00 (-Initialize@Wallpaper2@@AEAAXXZ.c)
 *     ?OnDeviceRemoved@Wallpaper2@@AEAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@45@@Z @ 0x180150930 (-OnDeviceRemoved@Wallpaper2@@AEAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DDevice.c)
 * Callees:
 *     <none>
 */

std::bad_alloc *__fastcall std::bad_alloc::bad_alloc(std::bad_alloc *this)
{
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = "bad allocation";
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  return this;
}
