/*
 * XREFs of ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800E1670
 * Callers:
 *     ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800A8760 (-SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?SetValue@ColorFilteringGainSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800A87F0 (-SetValue@ColorFilteringGainSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?SetValue@ColorFilteringIntensitySetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800A8870 (-SetValue@ColorFilteringIntensitySetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?SetValue@CMagnifierZoomLevelSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800CC880 (-SetValue@CMagnifierZoomLevelSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?SetValue@ScreenTintIntensitySetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800DB840 (-SetValue@ScreenTintIntensitySetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?SetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800DB8E0 (-SetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::SetValue(
        SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *this,
        int a2)
{
  unsigned int v3; // ebx
  LSTATUS v4; // eax
  unsigned int v5; // r8d
  int pvData; // [rsp+48h] [rbp+10h] BYREF

  pvData = a2;
  v3 = 1;
  if ( !*((_BYTE *)this + 244) )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *))(*(_QWORD *)this + 264LL))(this);
    a2 = pvData;
  }
  if ( *((_DWORD *)this + 60) != a2 )
  {
    v4 = SHSetValueW(
           *(HKEY *)(*((_QWORD *)this + 11) + 40LL),
           *(LPCWSTR *)(*((_QWORD *)this + 11) + 48LL),
           *(LPCWSTR *)(*((_QWORD *)this + 11) + 56LL),
           4u,
           &pvData,
           4u);
    v3 = v4;
    if ( v4 )
    {
      if ( v4 > 0 )
        return (unsigned __int16)v4 | 0x80070000;
    }
    else
    {
      *((_DWORD *)this + 60) = pvData;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v5);
    }
  }
  return v3;
}
