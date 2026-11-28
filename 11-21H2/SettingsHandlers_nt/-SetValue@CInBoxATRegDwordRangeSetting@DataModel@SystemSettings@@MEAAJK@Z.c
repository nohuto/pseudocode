/*
 * XREFs of ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180080A30
 * Callers:
 *     ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180060A50 (-SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?SetValue@CMagnifierZoomLevelSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800743D0 (-SetValue@CMagnifierZoomLevelSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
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
