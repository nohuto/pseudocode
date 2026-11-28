/*
 * XREFs of ?HandleNotification@CInboxATRunningStateSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180080250
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CInboxATRunningStateSetting::HandleNotification(__int64 a1, int a2)
{
  char v2; // bl
  SystemSettings::DataModel::CSettingBase *v3; // rdi
  unsigned int v4; // r8d

  if ( a2 == 1 )
  {
    v2 = *(_BYTE *)(a1 + 32);
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    if ( v2 != (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 208) + 264LL))(a1 - 208) )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v4);
  }
}
