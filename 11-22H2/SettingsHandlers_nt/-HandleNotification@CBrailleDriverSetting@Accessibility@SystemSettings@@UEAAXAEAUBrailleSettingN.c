/*
 * XREFs of ?HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18003F7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x18004C7D0 (SystemSettings--Accessibility--_anonymous_namespace_--UpdateAvailableBrailleDrivers.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18004C8A0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  unsigned int v2; // r8d
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  const HSTRING__ *v4; // rdx
  int v5; // eax
  SystemSettings::DataModel::CSettingBase *v6; // rcx
  const WCHAR *v7; // rdx
  std::_Ref_count_base *v8; // rbx

  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == 4 )
    {
      v7 = (const WCHAR *)&stru_1802DA8F8;
    }
    else
    {
      v2 = *(_DWORD *)a2 - 11;
      if ( *(_DWORD *)a2 == 11 )
      {
        v6 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
        v4 = (const HSTRING__ *)L"Value";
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
              (const WCHAR *)&stru_1802DA918,
              0);
            v4 = &stru_1802DB0A0;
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
            v4 = &stru_1802DA8F8;
          }
          goto LABEL_15;
        }
        *((_BYTE *)this + 240) = 0;
        v4 = &stru_1802DB0A0;
        v6 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
LABEL_16:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)v4, v2);
        return;
      }
      v7 = L"PossibleValues";
    }
    v3 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
      v7,
      0);
    v4 = &stru_1802D18C8;
LABEL_15:
    v6 = v3;
    goto LABEL_16;
  }
  v8 = *(&xmmword_1803837D0 + 1);
  if ( *(&xmmword_1803837D0 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)*(&xmmword_1803837D0 + 1) + 2);
    v8 = *(&xmmword_1803837D0 + 1);
  }
  SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers(xmmword_1803837D0);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
}
