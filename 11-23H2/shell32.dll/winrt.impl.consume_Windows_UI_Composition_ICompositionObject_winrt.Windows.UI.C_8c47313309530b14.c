/*
 * XREFs of ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z
 * Callees:
 *     ??$try_as@UICompositionObject@Composition@UI@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionGraphicsDevice>::Compositor(
        void (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2)
{
  signed int v3; // eax
  __int64 v5[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  winrt::Windows::Foundation::IUnknown::try_as<winrt::Windows::UI::Composition::ICompositionObject>(a1, v5);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5[0] + 48LL))(v5[0], &v6);
  if ( v3 < 0 )
  {
    winrt::throw_hresult(v3);
  }
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v5);
  *a2 = v6;
  return a2;
}
