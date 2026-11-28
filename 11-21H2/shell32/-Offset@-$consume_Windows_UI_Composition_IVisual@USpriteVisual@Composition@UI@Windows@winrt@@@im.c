/*
 * XREFs of ?Offset@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAXAEBUfloat3@Numerics@Foundation@Windows@3@@Z @ 0x18006A838
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z @ 0x18006AF10 (-ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Offset(
        void (__fastcall ****a1)(_QWORD, void *, _QWORD *),
        __int64 *a2)
{
  void (__fastcall ***v3)(_QWORD, void *, _QWORD *); // rcx
  void (__fastcall **v4)(_QWORD, void *, _QWORD *); // rax
  int v5; // eax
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
  }
  v7 = v3;
  v4 = *v3;
  v8 = *a2;
  v9 = *((_DWORD *)a2 + 2);
  v5 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, void *, _QWORD *), __int64 *))v4[21])(v3, &v8);
  if ( v5 < 0 )
    winrt::throw_hresult((unsigned int)v5);
  return winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v7);
}
