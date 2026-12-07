/*
 * XREFs of ?SetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::SetValue(
        SystemSettings::DataModel::CTextSizeSetting *this,
        struct Windows::Foundation::IPropertyValue *a2,
        void *a3)
{
  int v5; // edi
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 28)
    || (v5 = SystemSettings::DataModel::CTextSizeSetting::_Initialize(this, (__int64)a2, a3), v5 >= 0) )
  {
    v7 = 0;
    v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(*(_QWORD *)a2 + 96LL))(
           a2,
           &v7);
    if ( v5 >= 0 && (unsigned __int64)v7 < *((_QWORD *)this + 28) )
    {
      v5 = SHRegSetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Accessibility",
             L"TextScale",
             *(_DWORD *)(*((_QWORD *)this + 27) + 4LL * v7));
      *((_DWORD *)this + 52) = v7;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802DB980);
    }
  }
  return (unsigned int)v5;
}
