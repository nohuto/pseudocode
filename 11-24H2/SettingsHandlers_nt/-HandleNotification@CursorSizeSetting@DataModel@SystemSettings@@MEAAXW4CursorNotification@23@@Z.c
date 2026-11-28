/*
 * XREFs of ?HandleNotification@CursorSizeSetting@DataModel@SystemSettings@@MEAAXW4CursorNotification@23@@Z @ 0x1800BB600
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CursorSizeSetting::HandleNotification(__int64 a1, int a2, unsigned int a3)
{
  if ( a2 == 3 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value",
      a3);
}
