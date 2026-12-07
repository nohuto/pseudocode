/*
 * XREFs of ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ
 *     ?Id@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::HandleNotification(__int64 a1, __int64 a2)
{
  char v4; // bl
  __int64 *v5; // rsi
  __int64 *v6; // rax
  char v7; // bp
  __int64 *v8; // rax
  bool v9; // si
  bool v10; // zf
  __int64 *v11; // rax
  volatile signed __int32 *v12; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  LODWORD(v12) = 0;
  if ( *(_DWORD *)a2 == 2
    && (v5 = (__int64 *)(a1 + 168), *(_QWORD *)(a1 + 168))
    && (v6 = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::Id(
               (__int64 *)(a1 + 168),
               &v12),
        v4 = 1,
        winrt::operator==(a2 + 8, v6)) )
  {
    v7 = 1;
  }
  else
  {
    v7 = 0;
    v5 = (__int64 *)(a1 + 168);
  }
  if ( (v4 & 1) != 0 )
  {
    v4 &= ~1u;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
  }
  if ( v7 )
  {
    SystemSettings::Personalization::LockScreenWidgetSetting::Delete((volatile signed __int32 **)(a1 - 216));
  }
  else
  {
    if ( *(_DWORD *)a2 == 3 )
    {
      v9 = 0;
      if ( *v5 )
      {
        v4 |= 2u;
        v8 = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::Id(
               v5,
               &v12);
        if ( winrt::operator==(a2 + 8, v8) )
        {
          v9 = 1;
        }
      }
      v10 = (v4 & 2) == 0;
    }
    else
    {
      if ( *(_DWORD *)a2 != 4 )
      {
        goto LABEL_26;
      }
      v9 = 0;
      if ( *v5 )
      {
        v4 |= 4u;
        v11 = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::Id(
                v5,
                &v12);
        if ( winrt::operator==(a2 + 8, v11) )
        {
          v9 = 1;
        }
      }
      v10 = (v4 & 4) == 0;
    }
    if ( !v10 )
    {
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
    }
    if ( v9 )
    {
      *(_BYTE *)(a1 + 249) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        (const unsigned __int16 *)&stru_1802FC000);
    }
  }
LABEL_26:
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a2 + 8));
}
