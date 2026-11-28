/*
 * XREFs of ??$as@UISettingItem@DataModel@SystemSettings@@@?$com_ptr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@winrt@@QEBA?A_PXZ @ 0x1801383EC
 * Callers:
 *     ?AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEAUWidgetRendererExtension@56789@_N@Z @ 0x180141A88 (-AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWid.c)
 *     ?AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@_N@Z @ 0x180141B98 (-AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@_ea_180141B98.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>::as<SystemSettings::DataModel::ISettingItem>(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx
  signed int v4; // eax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v6 = 0LL;
    v4 = (**v2)(v2, &winrt::impl::guid_v<SystemSettings::DataModel::ISettingItem>, &v6);
    if ( v4 < 0 )
      winrt::throw_hresult(v4);
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
