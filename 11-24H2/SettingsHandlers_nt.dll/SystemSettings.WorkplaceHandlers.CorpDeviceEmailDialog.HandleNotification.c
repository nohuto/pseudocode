/*
 * XREFs of ?HandleNotification@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::HandleNotification(__int64 a1, __int64 a2)
{
  if ( (_DWORD)a2 == 1 )
  {
    *(_BYTE *)(a1 + 103) = BYTE4(a2);
  }
  else
  {
    if ( (_DWORD)a2 != 5 )
    {
      return;
    }
    *(_BYTE *)(a1 + 103) = BYTE4(a2);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
    (const unsigned __int16 *)&stru_18037DD00);
}
