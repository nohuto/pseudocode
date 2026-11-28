/*
 * XREFs of ?Offset@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3@Numerics@Foundation@Windows@3@@Z @ 0x1800C1088
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800C15A8 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z @ 0x180163EB0 (--0WallpaperVisual@@QEAA@AEBUtagRECT@@V-$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretc.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Offset(
        void (__fastcall ****a1)(_QWORD, void *, _QWORD *),
        __int64 *a2)
{
  void (__fastcall ***v3)(_QWORD, void *, _QWORD *); // rcx
  void (__fastcall ***v4)(_QWORD, void *, _QWORD *); // rbx
  void (__fastcall **v5)(_QWORD, void *, _QWORD *); // rax
  __int64 result; // rax
  void (__fastcall ***v7)(_QWORD, void *, _QWORD *); // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h]
  void (__fastcall ***v10)(_QWORD, void *, _QWORD *); // [rsp+40h] [rbp-18h] BYREF

  v3 = *a1;
  if ( v3 )
  {
    v10 = 0LL;
    (**v3)(v3, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v10);
    v3 = v10;
    v4 = v10;
  }
  else
  {
    v4 = 0LL;
  }
  v7 = v3;
  v5 = *v3;
  v8 = *a2;
  v9 = *((_DWORD *)a2 + 2);
  result = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, void *, _QWORD *), __int64 *))v5[21])(v3, &v8);
  if ( (int)result < 0 )
    winrt::throw_hresult((unsigned int)result);
  if ( v4 )
    return winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v7);
  return result;
}
