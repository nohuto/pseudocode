/*
 * XREFs of ?HandleNotification@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z @ 0x1801686C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d

  if ( (_DWORD)a2 == 5 && !BYTE4(a2) )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    *(_WORD *)(a1 + 32) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      L"ShowSidMessage",
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"IsReadyToEnroll", v4);
  }
}
