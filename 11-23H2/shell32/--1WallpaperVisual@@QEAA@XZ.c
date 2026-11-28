/*
 * XREFs of ??1WallpaperVisual@@QEAA@XZ @ 0x180151D2C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VWallpaperVisual@@@std@@EEAAXXZ @ 0x1801562B0 (-_Destroy@-$_Ref_count_obj2@VWallpaperVisual@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall WallpaperVisual::~WallpaperVisual(WallpaperVisual *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 3);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  if ( *((_QWORD *)this + 1) )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 1);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)this);
}
