/*
 * XREFs of ?HandleNotification@CHighContrast@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SystemSettings::DataModel::CHighContrast::HandleNotification(__int64 a1, int a2)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  SystemSettings::DataModel::CSettingBase *v6; // rbx
  SystemSettings::DataModel::CSettingBase *v7; // rcx

  v3 = a2 - 1;
  if ( !v3 )
  {
    v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 208) + 168LL))(a1 - 208, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_1802D18C8);
LABEL_9:
    v7 = v6;
    goto LABEL_10;
  }
  v4 = v3 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( (unsigned int)(v5 - 1) > 1 )
      {
        return;
      }
      SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(
        (SystemSettings::DataModel::CHighContrast *)(a1 - 208),
        0);
    }
    v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_1802D18C8);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)&xmmword_180384010);
    goto LABEL_9;
  }
  v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
LABEL_10:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const unsigned __int16 *)&stru_1802DD140);
}
