/*
 * XREFs of ??1WallpaperSurface@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VWallpaperSurface@@@std@@EEAAXXZ
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall WallpaperSurface::~WallpaperSurface(WallpaperSurface *this)
{
  __int64 *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = (__int64 *)((char *)this + 16);
  if ( *v2 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v2);
  }
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
}
