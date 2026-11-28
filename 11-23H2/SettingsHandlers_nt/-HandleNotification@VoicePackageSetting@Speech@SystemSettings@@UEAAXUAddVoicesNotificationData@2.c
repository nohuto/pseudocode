/*
 * XREFs of ?HandleNotification@VoicePackageSetting@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z @ 0x1800D4B50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002F674 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::HandleNotification(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // r8
  __int64 *v3; // rdi
  __int64 v4; // r9
  __int64 v6; // rcx
  unsigned int v7; // r8d
  _DWORD *v8; // r11
  SystemSettings::DataModel::CSettingBase *v9; // rcx
  const HSTRING__ *v10; // rdx
  SystemSettings::DataModel::CSettingBase *v11; // rbx
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  const HSTRING__ *v15; // rdx
  unsigned int v16; // r8d

  v2 = (_QWORD *)(a1 + 40);
  v3 = a2 + 1;
  v4 = *(_QWORD *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 64) >= 8uLL )
    v2 = (_QWORD *)*v2;
  v6 = (__int64)(a2 + 1);
  if ( (unsigned __int64)a2[4] >= 8 )
    v6 = *v3;
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v6, a2[3], (__int64)v2, v4) )
    return std::wstring::_Tidy_deallocate((__int64)v3);
  switch ( *v8 )
  {
    case 1:
      *(_DWORD *)(a1 + 72) = v8[11];
      v11 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const WCHAR *)&stru_1802DA8F8, v7);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const WCHAR *)&stru_1802D18C8, v16);
      v15 = &stru_1802EDD48;
      goto LABEL_12;
    case 2:
      *(_DWORD *)(a1 + 72) = 0;
      v11 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const WCHAR *)&stru_1802EDD48, v7);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const WCHAR *)&stru_1802EDD70, v12);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const WCHAR *)&stru_1802D18C8, v13);
      v15 = &stru_1802DA8F8;
LABEL_12:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const WCHAR *)v15, v14);
      v9 = v11;
      v10 = &stru_1802EDD20;
      goto LABEL_13;
    case 3:
      v9 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      v10 = &stru_1802D18C8;
LABEL_13:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const WCHAR *)v10, v7);
      break;
  }
  return std::wstring::_Tidy_deallocate((__int64)v3);
}
