/*
 * XREFs of ?HandleNotification@VoicePackageSetting@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::HandleNotification(__int64 a1, __int64 *a2)
{
  _WORD *v2; // r8
  __int64 *v3; // rdi
  __int64 v4; // r9
  __int64 v6; // rcx
  _DWORD *v7; // r11
  SystemSettings::DataModel::CSettingBase *v8; // rcx
  const HSTRING__ *v9; // rdx
  SystemSettings::DataModel::CSettingBase *v10; // rbx
  const HSTRING__ *v11; // rdx

  v2 = (_WORD *)(a1 + 40);
  v3 = a2 + 1;
  v4 = *(_QWORD *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 64) >= 8uLL )
  {
    v2 = *(_WORD **)v2;
  }
  v6 = (__int64)(a2 + 1);
  if ( (unsigned __int64)a2[4] >= 8 )
  {
    v6 = *v3;
  }
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v6, a2[3], v2, v4) )
  {
    return std::wstring::_Tidy_deallocate((__int64)v3);
  }
  switch ( *v7 )
  {
    case 1:
      *(_DWORD *)(a1 + 72) = v7[11];
      v10 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const unsigned __int16 *)&stru_1802DA8F8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const unsigned __int16 *)&stru_1802D18C8);
      v11 = &stru_1802EDD48;
      goto LABEL_12;
    case 2:
      *(_DWORD *)(a1 + 72) = 0;
      v10 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const unsigned __int16 *)&stru_1802EDD48);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const unsigned __int16 *)&stru_1802EDD70);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const unsigned __int16 *)&stru_1802D18C8);
      v11 = &stru_1802DA8F8;
LABEL_12:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const unsigned __int16 *)v11);
      v8 = v10;
      v9 = &stru_1802EDD20;
      goto LABEL_13;
    case 3:
      v8 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      v9 = &stru_1802D18C8;
LABEL_13:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, (const unsigned __int16 *)v9);
      break;
  }
  return std::wstring::_Tidy_deallocate((__int64)v3);
}
