/*
 * XREFs of ?HandleNotification@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  if ( (_DWORD)a2 == 4 )
  {
    *(_BYTE *)(a1 + 116) = BYTE4(a2) == 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const unsigned __int16 *)&stru_180306B58);
  }
}
