/*
 * XREFs of ?IsPlaceholderContent@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x18014C178
 * Callers:
 *     _lambda_22c23ba73f9324eff7880cd845fea060_::operator() @ 0x1801409CC (_lambda_22c23ba73f9324eff7880cd845fea060_--operator().c)
 *     _lambda_4852c9a820bf56b1c1b9d85a19d95a80_::operator() @ 0x180140A84 (_lambda_4852c9a820bf56b1c1b9d85a19d95a80_--operator().c)
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N@Z @ 0x180149BE8 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets.c)
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@_N@Z @ 0x18014A050 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetIns_ea_18014A050.c)
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>::IsPlaceholderContent(
        __int64 *a1)
{
  __int64 v1; // rcx
  signed int v2; // eax
  char v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  v1 = *a1;
  if ( v1 )
  {
    v5 = 0LL;
    (**(void (__fastcall ***)(__int64, void *, __int64 *))v1)(
      v1,
      &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance3>,
      &v5);
    v1 = v5;
  }
  v6 = v1;
  v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v1 + 48LL))(v1, &v4);
  if ( v2 < 0 )
    winrt::throw_hresult(v2);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v6);
  return v4;
}
