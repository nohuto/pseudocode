/*
 * XREFs of ?SetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18009AA70
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800999E4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009BA24 (-_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::SetValue(
        SystemSettings::DataModel::CTextSizeSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v4; // edi
  __int64 v5; // rax
  unsigned int v6; // r8d
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 28) || (v4 = SystemSettings::DataModel::CTextSizeSetting::_Initialize(this), v4 >= 0) )
  {
    v5 = *(_QWORD *)a2;
    v8 = 0;
    v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(v5 + 96))(a2, &v8);
    if ( v4 >= 0 && (unsigned __int64)v8 < *((_QWORD *)this + 28) )
    {
      v4 = SHRegSetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Accessibility",
             (const WCHAR *)L"TextScale",
             *(_DWORD *)(*((_QWORD *)this + 27) + 4LL * v8));
      *((_DWORD *)this + 52) = v8;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803538C8, v6);
    }
  }
  return (unsigned int)v4;
}
