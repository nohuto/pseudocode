/*
 * XREFs of ?HandleNotification@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z @ 0x18016B2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d

  if ( (_DWORD)a2 == 4 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    *(_BYTE *)(a1 + 32) = BYTE4(a2) == 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      L"AreNotBusy",
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"SuccessSync", v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"LastSyncSuccess", v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"LastSync", v6);
  }
}
