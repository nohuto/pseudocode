/*
 * XREFs of ?SetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180054900
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180055658 (-_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::SetValue(
        SystemSettings::DataModel::CTextSizeSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int v4; // ebx
  int v5; // eax
  unsigned int v6; // r8d
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_QWORD *)this + 28) || (v4 = SystemSettings::DataModel::CTextSizeSetting::_Initialize(this), v4 >= 0) )
  {
    v8 = 0;
    v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(*(_QWORD *)a2 + 96LL))(
           a2,
           &v8);
    if ( v4 >= 0 && (unsigned __int64)v8 < *((_QWORD *)this + 28) )
    {
      v9 = *(_DWORD *)(*((_QWORD *)this + 27) + 4LL * v8);
      v5 = _RegSetKeyValue(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"TextScale", 4u, &v9, 4u);
      v4 = v5;
      if ( v5 > 0 )
        v4 = (unsigned __int16)v5 | 0x80070000;
      *((_DWORD *)this + 52) = v8;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"LabelText", v6);
    }
  }
  return (unsigned int)v4;
}
