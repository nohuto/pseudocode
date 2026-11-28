/*
 * XREFs of ?HandleNotification@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800815E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rdi
  const WCHAR *v4; // rdx
  char v5; // bl

  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( a2 == 1 )
  {
    v4 = (const WCHAR *)&stru_1802D18C8;
  }
  else
  {
    v5 = *(_BYTE *)(a1 + 32);
    if ( v5 == (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v3 + 264LL))(a1 - 208) )
      return;
    v4 = L"Value";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4, a3);
}
