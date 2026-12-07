/*
 * XREFs of ?set@?QIFrameworkElement@Xaml@UI@Windows@@Margin@FrameworkElement@234@UE$AAAXVThickness@234@@Z
 * Callers:
 *     ?CreateXaml@VirtualDesktopSwitcherHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_WinRTraiseException@@YAXJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _set__QIFrameworkElement_Xaml_UI_Windows__Margin_FrameworkElement_234_UE_AAAXVThickness_234__Z(
        __int64 (__fastcall ***a1)(_QWORD, __int64, __int64 *),
        _OWORD *a2)
{
  __int64 (__fastcall *v3)(__int64, _OWORD *); // rax
  int v4; // ebx
  __int64 result; // rax
  _OWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h]

  v7 = __abi_winrt_cast_to(0, a1, (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
  v3 = *(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v7 + 256LL);
  v6[0] = *a2;
  v6[1] = a2[1];
  v4 = v3(v7, v6);
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( v4 < 0 )
  {
    __abi_WinRTraiseException(v4);
    __debugbreak();
  }
  return result;
}
