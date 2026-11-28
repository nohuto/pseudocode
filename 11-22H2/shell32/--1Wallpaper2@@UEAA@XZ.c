/*
 * XREFs of ??1Wallpaper2@@UEAA@XZ @ 0x1800C11D0
 * Callers:
 *     ??_E?$heap_implements@VWallpaper2@@@impl@winrt@@UEAAPEAXI@Z @ 0x1800BEB60 (--_E-$heap_implements@VWallpaper2@@@impl@winrt@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1DeviceLostHelper@@QEAA@XZ @ 0x1800BEB9C (--1DeviceLostHelper@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?subtract_reference@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ @ 0x1800C3304 (-subtract_reference@-$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Wallpaper2::~Wallpaper2(Wallpaper2 *this)
{
  __int64 *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = (__int64 *)((char *)this + 88);
  if ( *v2 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 10);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  if ( *((_QWORD *)this + 8) )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 8);
  DeviceLostHelper::~DeviceLostHelper((Wallpaper2 *)((char *)this + 24));
  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::subtract_reference(this);
  winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
}
