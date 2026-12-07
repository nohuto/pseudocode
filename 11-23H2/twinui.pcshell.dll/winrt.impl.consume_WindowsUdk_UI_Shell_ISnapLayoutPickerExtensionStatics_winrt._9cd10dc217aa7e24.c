/*
 * XREFs of ?GetForManagerAndWindow@?$consume_WindowsUdk_UI_Shell_ISnapLayoutPickerExtensionStatics@UISnapLayoutPickerExtensionStatics@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUSnapLayoutManager@Shell@UI@WindowsUdk@3@_K@Z
 * Callers:
 *     ?TryLoadSnapLayoutPickerExtension@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AUSnapLayoutPickerExtension@4UI@WindowsUdk@7@IPEAUHWND__@@PEAUHMONITOR__@@AEBURect@Foundation@67@W4SnapControlType@34567@W4InputDeviceKind@49WindowsUdk@7@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall winrt::impl::consume_WindowsUdk_UI_Shell_ISnapLayoutPickerExtensionStatics<winrt::WindowsUdk::UI::Shell::ISnapLayoutPickerExtensionStatics>::GetForManagerAndWindow(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v4; // rcx
  signed int v6; // eax
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, *a3, a4, &v8);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6);
  }
  *a2 = v8;
  return a2;
}
