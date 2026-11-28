/*
 * XREFs of ??B?$base_one@UCompositionSurfaceBrush@Composition@UI@Windows@winrt@@UCompositionBrush@2345@@impl@winrt@@QEBA?AUCompositionBrush@Composition@UI@Windows@2@XZ @ 0x1805FC664
 * Callers:
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z @ 0x180163EB0 (--0WallpaperVisual@@QEAA@AEBUtagRECT@@V-$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretc.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::base_one<winrt::Windows::UI::Composition::CompositionSurfaceBrush,winrt::Windows::UI::Composition::CompositionBrush>::operator winrt::Windows::UI::Composition::CompositionBrush(
        void (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2)
{
  void (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall **v4)(_QWORD, void *, __int64 *); // rdx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v4 = *v2;
    v6 = 0LL;
    (*v4)(v2, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v6);
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
