/*
 * XREFs of ?HandleNotification@CHighContrast@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z @ 0x180068BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x18006AFA4 (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18006B2B0 (-reset@-$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_retur.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrast::HandleNotification(__int64 a1, int a2, unsigned int a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  SystemSettings::DataModel::CSettingBase *v7; // rbx
  unsigned int v8; // r8d
  SystemSettings::DataModel::CSettingBase *v9; // rcx
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d

  v4 = a2 - 1;
  if ( !v4 )
  {
    v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 208) + 168LL))(a1 - 208, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, L"PossibleValues", v10);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, L"Value", v11);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)&stru_1802D18C8, v12);
LABEL_9:
    v9 = v7;
    goto LABEL_10;
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( (unsigned int)(v6 - 1) > 1 )
        return;
      SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(
        (SystemSettings::DataModel::CHighContrast *)(a1 - 208),
        0);
    }
    v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, L"Value", a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)&stru_1802D18C8, v8);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset(&xmmword_180384010);
    goto LABEL_9;
  }
  v9 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
LABEL_10:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const WCHAR *)&stru_1802DD140, a3);
}
