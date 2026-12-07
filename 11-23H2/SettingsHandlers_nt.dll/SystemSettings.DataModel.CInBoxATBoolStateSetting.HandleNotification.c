/*
 * XREFs of ?HandleNotification@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rdi
  const unsigned __int16 *v3; // rdx
  char v4; // bl

  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( a2 == 1 )
  {
    v3 = (const unsigned __int16 *)&stru_1802D18C8;
  }
  else
  {
    v4 = *(_BYTE *)(a1 + 32);
    if ( v4 == (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 264LL))(a1 - 208) )
    {
      return;
    }
    v3 = L"Value";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v3);
}
