/*
 * XREFs of ?HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers
 */

void __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // rcx
  const HSTRING__ *v4; // rdx
  int v5; // eax
  const unsigned __int16 *v6; // rdx
  std::_Ref_count_base *v7; // rbx

  if ( *(_DWORD *)a2 )
  {
    switch ( *(_DWORD *)a2 )
    {
      case 4:
        v6 = (const unsigned __int16 *)&stru_1802DA8F8;
        break;
      case 0xB:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
          L"Value");
        return;
      case 0xC:
        v6 = L"PossibleValues";
        break;
      default:
        switch ( *(_DWORD *)a2 )
        {
          case 0xD:
            *((_BYTE *)this + 240) = 0;
            SystemSettings::DataModel::CSettingBase::OnValueChanged(
              (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
              (const unsigned __int16 *)&stru_1802DB0A0);
            return;
          case 0xE:
            v5 = *((_DWORD *)a2 + 10);
            v2 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
            *((_DWORD *)this + 61) = v5;
            *((_BYTE *)this + 240) = v5 != 0;
            SystemSettings::DataModel::CSettingBase::OnValueChanged(
              (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
              (const unsigned __int16 *)&stru_1802DA918);
            v4 = &stru_1802DB0A0;
            break;
          case 0xF:
            v2 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
            (*(void (__fastcall **)(char *, unsigned __int64))(*((_QWORD *)this + 4) + 192LL))(
              (char *)this + 32,
              ((unsigned __int64)this + 32) & -(__int64)(this != 0LL));
            SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers(v3);
            v4 = &stru_1802DA8F8;
            break;
          default:
            return;
        }
        goto LABEL_15;
    }
    v2 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
      v6);
    v4 = &stru_1802D18C8;
LABEL_15:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)v4);
    return;
  }
  v7 = *(&xmmword_1803837D0 + 1);
  if ( *(&xmmword_1803837D0 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)*(&xmmword_1803837D0 + 1) + 2);
    v7 = *(&xmmword_1803837D0 + 1);
  }
  SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers(xmmword_1803837D0);
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
}
