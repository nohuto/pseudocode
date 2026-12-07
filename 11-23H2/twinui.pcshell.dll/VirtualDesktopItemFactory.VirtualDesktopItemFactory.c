/*
 * XREFs of ??0VirtualDesktopItemFactory@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopItemFactory@@V1@AEAPEAUIVirtualDesktopManagerInternal@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopItemFactory@@AEAPEAUIVirtualDesktopManagerInternal@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

VirtualDesktopItemFactory *__fastcall VirtualDesktopItemFactory::VirtualDesktopItemFactory(
        VirtualDesktopItemFactory *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISwitchItemFactory>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &VirtualDesktopItemFactory::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  return this;
}
