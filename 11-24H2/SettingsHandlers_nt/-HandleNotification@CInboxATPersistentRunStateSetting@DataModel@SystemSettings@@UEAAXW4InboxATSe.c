/*
 * XREFs of ?HandleNotification@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@UEAAXW4InboxATSettings@23@@Z @ 0x1800E0EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInboxATPersistentRunStateSetting::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  if ( !a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
      L"Value",
      a3);
}
