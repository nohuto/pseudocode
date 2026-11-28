/*
 * XREFs of ?HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18003A720
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x180034BE8 (-GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_p.c)
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x180049510 (SystemSettings--Accessibility--_anonymous_namespace_--UpdateAvailableBrailleDrivers.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x180049624 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  unsigned int v2; // r8d
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  const WCHAR *v4; // rdx
  int v5; // eax
  SystemSettings::DataModel::CSettingBase *v6; // rcx
  const WCHAR *v7; // rdx
  SystemSettings::Accessibility::BrailleDriverSettings **BrailleDriverSettings; // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == 4 )
    {
      v7 = L"IsApplicable";
    }
    else
    {
      v2 = *(_DWORD *)a2 - 11;
      if ( *(_DWORD *)a2 == 11 )
      {
        v6 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
        v4 = L"Value";
        goto LABEL_16;
      }
      if ( *(_DWORD *)a2 != 12 )
      {
        v2 = *(_DWORD *)a2 - 13;
        if ( *(_DWORD *)a2 != 13 )
        {
          if ( *(_DWORD *)a2 == 14 )
          {
            v5 = *((_DWORD *)a2 + 10);
            v3 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
            *((_DWORD *)this + 61) = v5;
            *((_BYTE *)this + 240) = v5 != 0;
            SystemSettings::DataModel::CSettingBase::OnValueChanged(
              (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
              L"ErrorMessage",
              0);
            v4 = L"HasActionFailed";
          }
          else
          {
            if ( *(_DWORD *)a2 != 15 )
              return;
            v3 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
            (*(void (__fastcall **)(char *, unsigned __int64))(*((_QWORD *)this + 4) + 192LL))(
              (char *)this + 32,
              ((unsigned __int64)this + 32) & -(__int64)(this != 0LL));
            SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers();
            v4 = L"IsApplicable";
          }
          goto LABEL_15;
        }
        *((_BYTE *)this + 240) = 0;
        v4 = L"HasActionFailed";
        v6 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
LABEL_16:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, v4, v2);
        return;
      }
      v7 = L"PossibleValues";
    }
    v3 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
      v7,
      0);
    v4 = L"IsEnabled";
LABEL_15:
    v6 = v3;
    goto LABEL_16;
  }
  BrailleDriverSettings = (SystemSettings::Accessibility::BrailleDriverSettings **)SystemSettings::Accessibility::CBrailleLogicSingleton::GetBrailleDriverSettings(
                                                                                     (__int64)this,
                                                                                     v9);
  SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers(*BrailleDriverSettings);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v9);
}
