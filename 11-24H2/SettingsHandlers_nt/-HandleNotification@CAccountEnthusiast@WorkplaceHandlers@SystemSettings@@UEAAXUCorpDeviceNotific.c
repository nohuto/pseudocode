/*
 * XREFs of ?HandleNotification@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z @ 0x1801F5710
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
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
      (const WCHAR *)&stru_18037E168,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_18037EC30, v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_18037EC48, v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_18037EC68, v6);
  }
}
