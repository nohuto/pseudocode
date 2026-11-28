/*
 * XREFs of ??1Wallpaper2@@UEAA@XZ @ 0x18005101C
 * Callers:
 *     ??_E?$heap_implements@VWallpaper2@@@impl@winrt@@UEAAPEAXI@Z @ 0x180050FE0 (--_E-$heap_implements@VWallpaper2@@@impl@winrt@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1DeviceLostHelper@@QEAA@XZ @ 0x18005107C (--1DeviceLostHelper@@QEAA@XZ.c)
 *     ?subtract_reference@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ @ 0x180052A78 (-subtract_reference@-$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl.c)
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Wallpaper2::~Wallpaper2(Wallpaper2 *this)
{
  _QWORD *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = (_QWORD *)((char *)this + 88);
  if ( *v2 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 10);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  if ( *((_QWORD *)this + 8) )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((char *)this + 64);
  DeviceLostHelper::~DeviceLostHelper((Wallpaper2 *)((char *)this + 24));
  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::subtract_reference(this);
  winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
}
