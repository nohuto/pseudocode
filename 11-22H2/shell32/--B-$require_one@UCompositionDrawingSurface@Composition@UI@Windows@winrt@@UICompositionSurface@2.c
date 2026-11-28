/*
 * XREFs of ??B?$require_one@UCompositionDrawingSurface@Composition@UI@Windows@winrt@@UICompositionSurface@2345@@impl@winrt@@QEBA?AUICompositionSurface@Composition@UI@Windows@2@XZ @ 0x1805FD234
 * Callers:
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z @ 0x1801639C0 (--0WallpaperVisual@@QEAA@AEBUtagRECT@@V-$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretc.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::require_one<winrt::Windows::UI::Composition::CompositionDrawingSurface,winrt::Windows::UI::Composition::ICompositionSurface>::operator winrt::Windows::UI::Composition::ICompositionSurface(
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
    (*v4)(v2, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionSurface>, &v6);
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
