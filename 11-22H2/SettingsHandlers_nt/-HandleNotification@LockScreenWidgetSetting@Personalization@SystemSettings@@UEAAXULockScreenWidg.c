/*
 * XREFs of ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x180149280
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z @ 0x1801069B0 (--8winrt@@YA_NAEBUhstring@0@0@Z.c)
 *     ?Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ @ 0x180143ADC (-Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?Id@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x180149724 (-Id@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@Wind.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  char v5; // bl
  _QWORD *v6; // rsi
  __int64 *v7; // rax
  char v8; // bp
  __int64 *v9; // rax
  bool v10; // si
  bool v11; // zf
  __int64 *v12; // rax
  volatile signed __int32 *v13; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  LODWORD(v13) = 0;
  if ( *(_DWORD *)a2 == 2
    && (v6 = (_QWORD *)(a1 + 168), *(_QWORD *)(a1 + 168))
    && (v7 = (__int64 *)winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::Id(
                          a1 + 168,
                          &v13),
        v5 = 1,
        winrt::operator==(a2 + 8, v7)) )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    v6 = (_QWORD *)(a1 + 168);
  }
  if ( (v5 & 1) != 0 )
  {
    v5 &= ~1u;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
  }
  if ( v8 )
  {
    SystemSettings::Personalization::LockScreenWidgetSetting::Delete((void **)(a1 - 216));
  }
  else
  {
    if ( *(_DWORD *)a2 == 3 )
    {
      v10 = 0;
      if ( *v6 )
      {
        v5 |= 2u;
        v9 = (__int64 *)winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::Id(
                          v6,
                          &v13);
        if ( winrt::operator==(a2 + 8, v9) )
          v10 = 1;
      }
      v11 = (v5 & 2) == 0;
    }
    else
    {
      if ( *(_DWORD *)a2 != 4 )
        goto LABEL_26;
      v10 = 0;
      if ( *v6 )
      {
        v5 |= 4u;
        v12 = (__int64 *)winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::Id(
                           v6,
                           &v13);
        if ( winrt::operator==(a2 + 8, v12) )
          v10 = 1;
      }
      v11 = (v5 & 4) == 0;
    }
    if ( !v11 )
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
    if ( v10 )
    {
      *(_BYTE *)(a1 + 249) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        (const WCHAR *)&stru_1802FC000,
        a3);
    }
  }
LABEL_26:
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a2 + 8));
}
